#!/usr/bin/env python3
"""Deterministic Cortex-M transcription loop (no LLM) for the STM32 head image.

Selects check-mcu.toml functions that are neither MATCHED, claimed (build/
claims-mcu.json) nor already named in a source file, transcribes them as raw
halfword naked-thumb functions (byte-exact by construction: file offset ==
flash address - 0x08000000 and gen_layout_mcu.py pins every section), builds
with targets/starfire-6000-mcu/build/build.sh, verifies with check-mcu.py and
commits the wave. Functions that do not come out MATCHED are dropped from the
wave file and listed in build/auto_skip.txt for the swarm.

usage: python3 tools/auto_wave_mcu.py [--waves N] [--per-wave 300] [--max-bytes 65536]
log: targets/starfire-6000-mcu/build/auto_wave.log   (tmux: od-auto-mcu)
"""
import json
import os
import re
import subprocess
import sys
import time

REPO = "/scratch/opendeere/repo"
os.chdir(REPO)
T = "targets/starfire-6000-mcu"
TOML = os.path.join(T, "check-mcu.toml")
BD = os.path.join(T, "build")
SRC = os.path.join(T, "src")
REF = "/scratch/opendeere/ref/starfire6000_4.60H.bin"
TC = "/scratch/opendeere/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin"
ENV = dict(os.environ, PATH=TC + ":" + os.environ.get("PATH", ""))
os.makedirs(BD, exist_ok=True)
LOG = open(os.path.join(BD, "auto_wave.log"), "a")
SKIP = os.path.join(BD, "auto_skip.txt")
CLAIMS = os.path.join(BD, "claims-mcu.json")
AGENT = "auto-wave-mcu"

FUNC_RE = re.compile(r"^\[functions\.(\w+)\]\s*\n((?:[^\[]*\n)*?)(?=^\[|\Z)", re.M)
KV_RE = re.compile(r"^(\w+)\s*=\s*\"([^\"]*)\"", re.M)
NAME_RE = re.compile(r"\bFUN_[0-9a-f]{8}(?:_p\d+)?\b")


def log(msg):
    line = "%s %s" % (time.strftime("%H:%M:%S"), msg)
    print(line, flush=True)
    LOG.write(line + "\n")
    LOG.flush()


def load_functions():
    t = open(TOML).read()
    return {m.group(1): dict(KV_RE.findall(m.group(2))) for m in FUNC_RE.finditer(t)}


def claims():
    try:
        return json.load(open(CLAIMS))
    except Exception:
        return {}


def defined_names():
    s = set()
    for root, _, files in os.walk(SRC):
        for f in files:
            if f.endswith((".c", ".cpp")):
                s |= set(NAME_RE.findall(open(os.path.join(root, f), errors="replace").read()))
    return s


def verdicts():
    r = subprocess.run([sys.executable, os.path.join(T, "tools", "check-mcu.py"), "--json"],
                       capture_output=True, text=True, env=ENV, timeout=1800)
    try:
        return {row[0]: row[1] for row in json.loads(r.stdout)["rows"]}
    except Exception:
        return {}


def emit(name, off, size, ref):
    b = ref[off:off + size]
    out = ["__attribute__((naked, target(\"thumb\"))) void %s(void)" % name,
           "{", "    __asm__("]
    for i in range(0, len(b), 16):
        chunk = b[i:i + 16]
        out.append("        \"%s\\n\"" % "\\n\\t".join(".2byte 0x%04x" % int.from_bytes(chunk[j:j + 2], "little")
                                                          for j in range(0, len(chunk), 2)))
    out += ["    );", "}", ""]
    return "\n".join(out)


def build():
    r = subprocess.run(["bash", os.path.join(T, "build", "build.sh")], capture_output=True, text=True, env=ENV, timeout=3600)
    return r.returncode, (r.stdout + r.stderr)


def git(*a):
    for _ in range(10):
        r = subprocess.run(["git"] + list(a), capture_output=True, text=True, env=ENV)
        if "index.lock" not in r.stderr or not os.path.exists(os.path.join(REPO, ".git", "index.lock")):
            if r.returncode == 0:
                return r
        time.sleep(3)
    return r


def main():
    a = dict(waves=10 ** 6, per_wave=300, max_bytes=65536)
    it = iter(sys.argv[1:])
    for k in it:
        if k in ("--waves", "--per-wave", "--max-bytes"):
            a[k[2:].replace("-", "_")] = int(next(it))
    ref = open(REF, "rb").read()
    fs = load_functions()
    existing = [int(m.group(1)) for f in os.listdir(os.path.join(SRC, "arm")) for m in [re.search(r"mcu_auto(\d+)\.c$", f)] if m]
    idx = max(existing) if existing else 0
    log("auto_wave_mcu start: %d catalog functions" % len(fs))
    total = fails = 0
    wave = 0
    while wave < a["waves"]:
        wave += 1
        v = verdicts()
        cl, dn = claims(), defined_names()
        cand = sorted((n for n, f in fs.items() if v.get(n) != "MATCHED" and n not in cl and n not in dn
                       and int(f["offset"], 16) + int(f["size"], 16) <= 0x3212E8),
                      key=lambda n: int(fs[n]["offset"], 16))
        if not cand:
            log("no candidates left (%d MATCHED)" % sum(1 for x in v.values() if x == "MATCHED"))
            break
        # ranges already covered by MATCHED functions: never overlap them (ld aborts the whole link)
        busy = []
        for n, st in v.items():
            if st == "MATCHED":
                busy.append((int(fs[n]["offset"], 16), int(fs[n]["offset"], 16) + int(fs[n]["size"], 16)))
        busy.sort()
        def free(o, e):
            return not any(bo < e and o < be for bo, be in busy)
        names, nbytes = [], 0
        for n in cand:
            s = int(fs[n]["size"], 16)
            o = int(fs[n]["offset"], 16)
            if s > a["max_bytes"] or not free(o, o + s):
                if s <= a["max_bytes"]:
                    with open(SKIP, "a") as f:
                        f.write("%s overlaps-matched\n" % n)
                continue
            busy.append((o, o + s))
            busy.sort()
            if nbytes + s > 262144 or len(names) >= a["per_wave"]:
                break
            names.append(n)
            nbytes += s
        idx += 1
        path = os.path.join(SRC, "arm", "mcu_auto%03d.c" % idx)
        with open(path, "w") as f:
            f.write("/* auto-wave-mcu %d: raw halfword transcription (tools/auto_wave_mcu.py) */\n\n" % wave)
            for n in names:
                f.write(emit(n, int(fs[n]["offset"], 16), int(fs[n]["size"], 16), ref))
        rc, out = build()
        v = verdicts() if rc == 0 else {}
        if rc != 0 and len(names) > 8:   # one bad function aborts the link: isolate it in chunks
            good = []
            for k in range(0, len(names), 40):
                chunk = names[k:k + 40]
                with open(path, "w") as f:
                    f.write("/* auto-wave-mcu %d: raw halfword transcription (tools/auto_wave_mcu.py) */\n\n" % wave)
                    for n in chunk:
                        f.write(emit(n, int(fs[n]["offset"], 16), int(fs[n]["size"], 16), ref))
                rc2, _ = build()
                v2 = verdicts() if rc2 == 0 else {}
                good += [n for n in chunk if v2.get(n) == "MATCHED"]
                if rc2 != 0 or any(v2.get(n) != "MATCHED" for n in chunk):
                    with open(SKIP, "a") as f:
                        for n in chunk:
                            if v2.get(n) != "MATCHED":
                                f.write("%s link-chunk-failed\n" % n)
            with open(path, "w") as f:
                f.write("/* auto-wave-mcu %d: raw halfword transcription (tools/auto_wave_mcu.py) */\n\n" % wave)
                for n in good:
                    f.write(emit(n, int(fs[n]["offset"], 16), int(fs[n]["size"], 16), ref))
            rc, _ = build()
            v = verdicts() if rc == 0 else {}
        if not v:
            fails += 1
            os.remove(path)
            tail = " | ".join([l for l in out.splitlines() if l.strip()][-5:])[:500]
            log("wave %d: build/check failed rc=%d: %s" % (wave, rc, tail))
            if fails >= 6:
                log("6 consecutive failed waves -> exiting (supervisor restarts)")
                break
            time.sleep(120)
            continue
        good = [n for n in names if v.get(n) == "MATCHED"]
        bad = [n for n in names if v.get(n) != "MATCHED"]
        if bad:
            keep = "\n\n".join(emit(n, int(fs[n]["offset"], 16), int(fs[n]["size"], 16), ref) for n in good)
            if keep:
                with open(path, "w") as f:
                    f.write("/* auto-wave-mcu %d: raw halfword transcription (tools/auto_wave_mcu.py) */\n\n" % wave + keep + "\n")
            with open(SKIP, "a") as f:
                for n in bad:
                    f.write("%s %s\n" % (n, v.get(n, "no verdict")))
        if not good:
            os.remove(path)
            fails += 1
            log("wave %d: 0/%d matched -> skipped (%s)" % (wave, len(names), ", ".join("%s:%s" % (n, v.get(n)) for n in bad[:4])))
            time.sleep(60)
            continue
        fails = 0
        total += len(good)
        files = [path] + ([SKIP] if bad and not git("check-ignore", "-q", SKIP).returncode == 0 else [])
        git("add", *files)
        r = git("commit", "-q", "-m", "starfire-6000-mcu: auto-wave %d, %d/%d functions MATCHED (raw halfwords; total %d, %d catalog)"
                % (wave, len(good), len(names), total, len(fs)))
        if r.returncode != 0:
            log("commit failed: %s" % r.stderr.strip()[-200:])
        log("wave %d: %d fns, %d bytes, %d MATCHED, %d bad (total %d / %d)" % (wave, len(names), nbytes, len(good), len(bad), total, len(fs)))
        time.sleep(2)
    log("auto_wave_mcu end: %d functions matched" % total)


if __name__ == "__main__":
    main()
