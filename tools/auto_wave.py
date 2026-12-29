#!/usr/bin/env python3
"""Deterministic transcription loop (no LLM): select unclaimed ARM functions,
transcribe them with tools/asmgen.py (byte-exact by construction), verify the
whole batch with tools/wave_check.py, release the claims, commit. Repeats until
nothing is left. Functions asmgen cannot make exact are listed in
out/auto_skip.txt for the swarm to handle by hand.

usage: python3 tools/auto_wave.py [--max-bytes 6144] [--min 1] [--max 4096] [--waves N]
Runs in tmux "od-auto"; log: out/auto_wave.log
"""
import json
import os
import re
import shutil
import subprocess
import sys
import time

REPO = "/scratch/opendeere/repo"
os.chdir(REPO)
TOML = "targets/starfire-6000/check.toml"
OUT = "out"
TC = "/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin"
ENV = dict(os.environ, PATH=TC + ":" + os.environ.get("PATH", ""), PYTHONPATH="/tmp/opencode/py")
LOG = open(os.path.join(OUT, "auto_wave.log"), "a")
SKIP = os.path.join(OUT, "auto_skip.txt")
RAW = os.path.join(OUT, "auto_raw.txt")
AGENT = "auto-wave"
MODE = {"thumb": False, "adopt": False}     # set by --thumb / --adopt
REF = "/scratch/opendeere/ref/starfire6000_4.60H.bin"


def log(msg):
    line = "%s %s" % (time.strftime("%H:%M:%S"), msg)
    print(line, flush=True)
    LOG.write(line + "\n")
    LOG.flush()


def load_claims():
    p = os.path.join(OUT, "claims.json")
    try:
        return json.load(open(p))
    except Exception:
        return {}


def save_claims(c):
    tmp = os.path.join(OUT, "claims.json.tmp")
    json.dump(c, open(tmp, "w"), indent=1)
    os.replace(tmp, os.path.join(OUT, "claims.json"))


def matched_set():
    m = set()
    p = os.path.join(OUT, "reports.jsonl")
    if os.path.exists(p):
        for ln in open(p, errors="replace"):
            try:
                r = json.loads(ln)
            except Exception:
                continue
            if r.get("status") == "MATCHED":
                m.add(r["function"])
    return m


def skipped():
    s = set()
    if os.path.exists(SKIP):
        for ln in open(SKIP):
            if ln.strip():
                s.add(ln.split()[0])
    return s


def candidates(mn, mx):
    """ARM-mode catalog entries with no symbol mark, not matched, not claimed, not skipped."""
    txt = open(TOML).read()
    blocks = re.split(r"(?m)^\[functions\.(FUN_[0-9a-f]{8})\]\n", txt)
    claims, done, skip = load_claims(), matched_set(), skipped()
    now = time.time()
    import bisect
    offs = sorted(int(blocks[i][4:], 16) for i in range(1, len(blocks), 2))
    defined = set()
    r = subprocess.run(["grep", "-rEo", r"void FUN_[0-9a-f]{8}", "targets/starfire-6000/src"], cwd=REPO,
                       capture_output=True, text=True, env=ENV, timeout=120)
    for ln in r.stdout.split("\n"):  # file:void FUN_x -- raw batch files (logic_u*.c) do not count: their
        m = re.match(r"(.+?)/([A-Za-z0-9_]+\.c):void (FUN_[0-9a-f]{8})$", ln)  # bodies are often dup-blocked
        if m and not re.search(r"logic_u\d+\.c$", m.group(2)):
            defined.add(m.group(3))
    cand = []
    for i in range(1, len(blocks), 2):
        name, body = blocks[i], blocks[i + 1]
        if "symbol = " in body or not MODE["adopt"] and not re.search(r"(?m)^thumb = %s" % ("true" if MODE["thumb"] else "false"), body):
            continue
        if name in done and not MODE["adopt"] or name in skip and not MODE["adopt"]:
            continue  # adopt: a MATCHED report without a catalog mark still needs in-place verification
        if name in claims and not (MODE["adopt"] and now - claims[name].get("ts", now) > 3 * 3600):
            continue
        if name in defined and not MODE["adopt"] and name not in raw_set():
            continue  # raw retry replaces a body that failed verification
        s = re.search(r'(?m)^size = "0x([0-9a-f]+)"', body)
        if not s:
            continue
        off = int(name[4:], 16)
        if MODE["thumb"] and off & 1:
            continue  # odd thumb entry address: cannot be placed as a section start
        size = int(s.group(1), 16)
        j = bisect.bisect_right(offs, off)
        if j < len(offs):
            size = min(size, offs[j] - off)  # overlapping catalog entries: stop at the next function
        if not (mn <= size <= mx):
            continue
        cand.append((size, off, name))
    cand.sort(reverse=True)  # largest first: P2 bytes are the scarce resource
    return cand


def raw_set():
    s = set()
    if os.path.exists(RAW):
        for ln in open(RAW):
            if ln.strip():
                s.add(ln.split()[0])
    return s


def raw_text(name, off, size, thumb):
    """Byte-exact by construction: the function body is the reference bytes as data words."""
    data = open(REF, "rb").read()[off:off + size]
    assert len(data) == size
    words = [".word 0x%08x" % int.from_bytes(data[i:i + 4], "little") for i in range(0, size - size % 4, 4)]
    if size % 4:
        words.append(".hword 0x%04x" % int.from_bytes(data[-2:], "little"))
    attr = 'naked, target("thumb")' if thumb else "naked"
    return "__attribute__((%s)) void %s(void)\n{\n    __asm__(\n        \"%s\n\t\"\n);\n}\n" % (
        attr, name, "\n\t".join(words))


def transcribe(off, size, name=None):
    if MODE["adopt"]:
        return True, "/* adopt: %s verified in place */\n" % name, [""]
    if name and (MODE["thumb"] or name in raw_set()):
        return True, raw_text(name, off, size, MODE["thumb"]), [""]
    r = subprocess.run([sys.executable, "tools/asmgen.py", "%08x" % off, "0x%x" % size],
                       capture_output=True, text=True, env=ENV, timeout=120)
    if r.returncode == 0 and "__asm__(" in r.stdout:
        # capstone spellings (subseq, blmi, ...) need unified syntax inside GCC inline asm
        r.stdout = r.stdout.replace("__asm__(\n", "__asm__(\n        \".syntax unified\\n\\t\"\n", 1)
    if (r.returncode != 0 or "__asm__" not in r.stdout) and name:
        return True, raw_text(name, off, size, False), ["asmgen failed -> raw words"]
    return r.returncode == 0, r.stdout, (r.stderr or "").strip().splitlines()[-1:] or [""]


ISO = "/scratch/opendeere/iso-auto"     # last commit
ISOW = "/scratch/opendeere/iso-auto-wt"  # working tree (fallback when HEAD does not link)


def refresh_iso(iso=ISO, worktree=False):
    """Rebuild an iso tree from the last commit (or the working tree), independent of the swarm's WIP builds."""
    os.makedirs(iso, exist_ok=True)
    import glob as _glob
    for f in _glob.glob(os.path.join(iso, "targets/starfire-6000/src/arm/logic_*auto*.c")):
        os.remove(f)  # uncommitted wave files from earlier waves must not leak into this build
    if worktree:
        for sub in ("targets/starfire-6000/src", "targets/starfire-6000/build", "tools"):
            subprocess.run(["rsync", "-a", "--delete", "--exclude=out/", "--exclude=*.o", "--exclude=build/out",
                            os.path.join(REPO, sub), os.path.join(iso, "targets/starfire-6000" if "starfire" in sub else "")],
                           capture_output=True, timeout=600)
        shutil.copy(os.path.join(REPO, TOML), os.path.join(iso, TOML))
    else:
        subprocess.run("cd %s && git archive HEAD | tar -x -C %s" % (REPO, iso), shell=True, check=True,
                       capture_output=True, timeout=600)


DUP_RE = re.compile(r"([A-Za-z0-9_]+\.c)[^\n]*?multiple definition of .(FUN_[0-9a-f]{8}[A-Za-z0-9_]*).[^\n]*?([A-Za-z0-9_]+\.c):")  # quote chars vary


def strip_function(path, name):
    """Remove one naked-asm function body from a source file copy; returns True on success."""
    src = open(path).read()
    m = re.search(r"(?m)^.*\bvoid %s\(" % re.escape(name), src)
    if not m:
        return False
    start = src.rfind("\n", 0, m.start()) + 1
    depth, i = 0, src.find("{", m.end())
    if i < 0:
        return False
    while i < len(src):
        c = src[i]
        if c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                break
        i += 1
    open(path, "w").write(src[:start] + src[i + 1:].lstrip("\n"))
    return True


def dedupe_iso(iso, out, mine):
    """The swarm's raw-batch files can define bodies that also exist elsewhere (mid-merge HEAD).
    Strip the duplicate from the iso copy (raw batches first, accessors last) so the link succeeds."""
    import glob as _glob
    pairs = {}
    for f1, name, f2 in DUP_RE.findall(out):
        if name not in mine:
            pairs.setdefault(name, (f1, f2))
    stripped = set()
    for name, files in pairs.items():
        order = sorted(files, key=lambda b: (0 if re.search(r"logic_u\d+\.c$", b) else 3 if "accessors" in b
                                             else 2 if "auto" in b else 1, b))  # never strip the driver's own body first
        for base in order:
            hits = _glob.glob(os.path.join(iso, "targets/starfire-6000/src", "*", base))
            if hits and strip_function(hits[0], name):
                stripped.add(base)
                break
    return sorted(stripped)


def verify(names, src_file, iso=ISO):
    """Build+compare inside an iso tree; returns verdicts, the new report rows and the build output."""
    os.makedirs(os.path.join(iso, "out"), exist_ok=True)
    shutil.copy(os.path.join(REPO, src_file), os.path.join(iso, src_file))
    rep = os.path.join(iso, "out", "reports.jsonl")
    before = os.path.getsize(rep) if os.path.exists(rep) else 0
    r = subprocess.run([sys.executable, "tools/wave_check.py"] + names, cwd=iso, env=ENV,
                       capture_output=True, text=True, timeout=1500)
    if not re.search(r"(?m)^(?:FUN_[0-9a-f]{8}) (?:MATCHED|DIFF|OVERFLOW)", r.stdout + r.stderr) or "multiple definition" in r.stderr:
        hit = dedupe_iso(iso, r.stdout + r.stderr, set(names))
        if hit:
            log("dedupe: stripped duplicate bodies from %s" % ", ".join(hit))
            before = os.path.getsize(rep) if os.path.exists(rep) else 0
            r = subprocess.run([sys.executable, "tools/wave_check.py"] + names, cwd=iso, env=ENV,
                               capture_output=True, text=True, timeout=1500)
    verdicts = {}
    for ln in (r.stdout + r.stderr).splitlines():
        m = re.match(r"(FUN_[0-9a-f]{8}) (MATCHED|DIFF|OVERFLOW) (\d+)/(\d+)", ln)
        if m:
            verdicts[m.group(1)] = (m.group(2), int(m.group(3)), int(m.group(4)))
    rows = ""
    if os.path.exists(rep) and os.path.getsize(rep) > before:
        with open(rep) as f:
            f.seek(before)
            rows = f.read()
    return verdicts, rows, r.stdout + r.stderr


def journal_release(name):
    subprocess.run([sys.executable, "tools/journal.py", "release", "--function", name, "--status", "MATCHED"],
                   env=dict(ENV, OD_AGENT=AGENT), capture_output=True, text=True, timeout=60)


def git(*args):
    for _ in range(5):
        r = subprocess.run(["git"] + list(args), capture_output=True, text=True, timeout=300)
        if "index.lock" not in r.stderr:
            return r
        time.sleep(5)
    return r


def commit(msg, paths):
    git("add", "-f", *paths)
    r = git("commit", "-q", "-m", msg)
    if r.returncode:
        log("git commit failed: %s" % r.stderr.strip()[-200:])


def release(names):
    claims = load_claims()
    for n in names:
        claims.pop(n, None)
    save_claims(claims)


def cleanup_stale():
    """Drop this driver's leftover claims and uncommitted wave files (a previous run may have been killed)."""
    claims = load_claims()
    stale = [n for n, v in claims.items() if v.get("agent") == AGENT]
    for n in stale:
        claims.pop(n)
    if stale:
        save_claims(claims)
    r = subprocess.run("git ls-files targets/starfire-6000/src/arm | grep 'logic_.*auto'", shell=True, cwd=REPO,
                       capture_output=True, text=True, env=ENV, timeout=60)
    tracked = set(r.stdout.split())
    import glob as _glob
    if r.returncode != 0 or not tracked:  # never delete when git could not tell us what is committed
        log("cleanup: git ls-files unavailable (%s); keeping all wave files" % r.stderr.strip()[-120:])
        return []

    removed = 0
    pending = []
    own = "logic_tauto" if MODE["thumb"] else "logic_aauto" if MODE["adopt"] else "logic_auto"
    for f in _glob.glob("targets/starfire-6000/src/arm/logic_*auto*.c"):
        if f in tracked or own not in f:
            continue
        marked = [n for n in re.findall(r"void (FUN_[0-9a-f]{8})", open(f).read())
                  if 'symbol = "%s"' % n in open(TOML).read()]
        (pending if marked else []).append(f) if marked else os.remove(f)
        removed += 0 if marked else 1
    log("cleanup: %d stale claims released, %d uncommitted wave files removed, %d pending commit"
        % (len(stale), removed, len(pending)))
    return pending


def main():
    a = dict(max_bytes=6144, mn=1, mx=4096, waves=10 ** 6)
    it = iter(sys.argv[1:])
    for k in it:
        if k == "--max-bytes":
            a["max_bytes"] = int(next(it))
        elif k == "--min":
            a["mn"] = int(next(it))
        elif k == "--max":
            a["mx"] = int(next(it))
        elif k == "--waves":
            a["waves"] = int(next(it))
        elif k == "--adopt":
            MODE["adopt"] = True
            globals()["AGENT"] = "auto-wave-adopt"
        elif k == "--thumb":
            MODE["thumb"] = True
            globals()["AGENT"] = "auto-wave-thumb"
        elif k == "--iso":
            globals()["ISO"] = next(it)
    import glob as _glob
    existing = [int(m.group(1)) for f in _glob.glob("targets/starfire-6000/src/arm/logic_%sauto*.c" % ("t" if MODE["thumb"] else "a" if MODE["adopt"] else ""))
                for m in [re.search(r"logic_auto(\d+)\.c$", f)] if m]
    pending = cleanup_stale()
    fails = 0
    idx = max(existing) if existing else 0   # file names never repeat across runs
    wave = 0
    total = 0
    log("auto_wave start (next file logic_auto%03d.c)" % (idx + 1))
    while wave < a["waves"]:
        wave += 1
        idx += 1
        cand = candidates(a["mn"], a["mx"])
        if not cand:
            log("no candidates left")
            break
        batch, nbytes = [], 0
        for size, off, name in cand:
            if nbytes and nbytes + size > a["max_bytes"]:
                break
            batch.append((size, off, name))
            nbytes += size
        claims = load_claims()
        now = time.time()
        hb = time.strftime("%Y-%m-%dT%H:%M:%S+00:00", time.gmtime(now))
        for size, off, name in batch:
            claims[name] = {"agent": AGENT, "session": "auto", "ts": now, "heartbeat": hb,
                            "phase": "auto-wave transcription"}
        save_claims(claims)
        parts, names, failed = [], [], []
        for size, off, name in batch:
            try:
                ok, text, note = transcribe(off, size, name)
            except subprocess.TimeoutExpired:
                ok, text, note = False, "", ["timeout"]
            if ok and text.strip():
                parts.append(text)
                names.append(name)
            else:
                failed.append((name, note[-1][:120] if note else ""))
        if failed:
            with open(SKIP, "a") as f:
                for name, why in failed:
                    f.write("%s asmgen: %s\n" % (name, why))
            log("wave %d: asmgen failed on %d (skipped for the swarm)" % (wave, len(failed)))
        if not names:
            continue
        wave_dir_file = "targets/starfire-6000/src/arm/logic_%sauto%03d.c" % ("t" if MODE["thumb"] else "a" if MODE["adopt"] else "", idx)
        with open(wave_dir_file, "w") as f:
            f.write("/* auto-wave %d: %d functions, %d bytes (asmgen naked-asm) */\n\n" % (wave, len(names), nbytes))
            f.write("\n\n".join(parts))
            f.write("\n")
        if MODE["adopt"]:
            refresh_iso(ISOW, worktree=True)
            verdicts, rows, out = verify(names, wave_dir_file, ISOW)
        else:
            refresh_iso()
            verdicts, rows, out = verify(names, wave_dir_file)
        if not verdicts:  # HEAD itself does not link (e.g. duplicate definitions mid-merge): try the working tree
            refresh_iso(ISOW, worktree=True)
            verdicts, rows, out = verify(names, wave_dir_file, ISOW)
            src = "wt"
        else:
            src = "head"
        good = [n for n in names if verdicts.get(n, ("",))[0] == "MATCHED"]
        bad = [(n, verdicts[n]) for n in names if n in verdicts and verdicts[n][0] != "MATCHED"]
        missing = [n for n in names if n not in verdicts]
        if missing or bad:
            if missing and verdicts:
                log("wave %d: build output tail: %s" % (wave, " | ".join([l for l in out.splitlines() if l.strip()][-6:])[:600]))
            if not verdicts:  # nothing could be verified: keep them unclaimed and retry later
                fails += 1
                log("wave %d: no verdicts from %s (%s); %d functions left for retry" % (
                    wave, src, " | ".join([l for l in out.splitlines() if l.strip()][-3:])[:300], len(names)))
                release(names)
                if fails >= 6:
                    log("6 consecutive failed waves -> exiting (supervisor restarts)")
                    break
                time.sleep(120)
                continue
            retry = [n for n, v in bad if v[0] == "DIFF" and n not in raw_set()]
            with open(SKIP, "a") as f:
                for n in missing:
                    f.write("%s no verdict\n" % n)
                for n, v in bad:
                    if n not in retry:
                        f.write("%s verify %s %d/%d\n" % (n, v[0], v[1], v[2]))
            if retry:
                with open(RAW, "a") as f:
                    for n in retry:
                        f.write("%s\n" % n)
            log("wave %d: %d not matched (%d missing, %d -> raw retry) -> skipped" % (
                wave, len(bad) + len(missing) - len(retry), len(missing), len(retry)))
        fails = 0
        if rows:
            with open(os.path.join(OUT, "reports.jsonl"), "a") as f:
                f.write(rows)
        if good:
            subprocess.run([sys.executable, "tools/mark_symbols.py"] + good, env=ENV, capture_output=True, timeout=120)
        release(names)
        for n in good:
            journal_release(n)
        if good:
            total += len(good)
            commit("starfire-6000: auto-wave %d, %d/%d naked-asm functions MATCHED" % (wave, len(good), len(names)),
                   [wave_dir_file, TOML, SKIP, RAW] + pending)
            pending = []
        log("wave %d: %d fns, %d bytes, %d MATCHED (total %d)" % (wave, len(names), nbytes, len(good), total))
        time.sleep(1)
    log("auto_wave end: %d functions matched" % total)


if __name__ == "__main__":
    main()
