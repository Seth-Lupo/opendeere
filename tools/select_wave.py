#!/usr/bin/env python3
"""Select the next wave's ARM functions and register their claims.

usage: python3 tools/select_wave.py WAVE [--w0 N] [--nw 5] [--per 12]
                                       [--min 256] [--max 512] [--dry]

Candidates: thumb=false, MIN < size <= MAX, no `symbol =` mark in check.toml,
not defined in src/arm/*.c, not already MATCHED in out/scoreboard.jsonl and
not claimed.  Sorted by size.  Writes /tmp/opencode/w4/w7/w{WAVE}.json,
w{WAVE}.sizes and w{WAVE}_{k}.names (k = worker index), and claims the names
in out/claims.json (agents opencode-w{W0+k}).
"""
import glob
import json
import os
import re
import sys
import time

REPO = "/scratch/opendeere/repo"
TOML = os.path.join(REPO, "targets/starfire-6000/check.toml")
OUT = os.path.join(REPO, "out")
DEST = "/tmp/opencode/w4/w7"


def parse_args(argv):
    a = dict(wave=int(argv[0]), w0=None, nw=5, per=12, mn=256, mx=512, dry=False)
    it = iter(argv[1:])
    for k in it:
        if k == "--dry":
            a["dry"] = True
        elif k == "--w0":
            a["w0"] = int(next(it))
        elif k == "--nw":
            a["nw"] = int(next(it))
        elif k == "--per":
            a["per"] = int(next(it))
        elif k == "--min":
            a["mn"] = int(next(it))
        elif k == "--max":
            a["mx"] = int(next(it))
    if a["w0"] is None:
        a["w0"] = 86 + (a["wave"] - 57) * 5  # wave 57 -> w86..w90
    return a


def main():
    a = parse_args(sys.argv[1:])
    wave, w0, nw, per, mn, mx = a["wave"], a["w0"], a["nw"], a["per"], a["mn"], a["mx"]
    txt = open(TOML).read()
    blocks = re.split(r"(?m)^\[functions\.(FUN_[0-9a-f]{8})\]\n", txt)
    cand = []
    for i in range(1, len(blocks), 2):
        name, body = blocks[i], blocks[i + 1]
        if "symbol = " in body:
            continue
        if not re.search(r"(?m)^thumb = false", body):
            continue
        m = re.search(r'(?m)^offset = "0x([0-9a-f]+)"', body)
        s = re.search(r'(?m)^size = "0x([0-9a-f]+)"', body)
        if not m or not s:
            continue
        size = int(s.group(1), 16)
        if mn < size <= mx:
            cand.append((size, int(m.group(1), 16), name))
    defined = set()
    for f in glob.glob(os.path.join(REPO, "targets/starfire-6000/src/arm/*.c")):
        defined.update(re.findall(r"\bvoid (FUN_[0-9a-f]{8})\(", open(f, errors="replace").read()))
    matched = set()
    sb = os.path.join(OUT, "scoreboard.jsonl")
    if os.path.exists(sb):
        for ln in open(sb, errors="replace"):
            m = re.search(r'"function": "(FUN_[0-9a-f]{8})".*?"status": "(MATCHED|PARTIAL)"', ln)
            if m:
                matched.add(m.group(1))
    claims = json.load(open(os.path.join(OUT, "claims.json")))
    cand = [c for c in cand if c[2] not in defined and c[2] not in matched and c[2] not in claims]
    cand.sort()
    k = min(nw * per, len(cand))
    sel = cand[:k]
    print("candidates", len(cand), "selected", k,
          "bytes", sum(c[0] for c in sel),
          "sizes", (sel[0][0], sel[-1][0]) if sel else None)
    if a["dry"]:
        return
    os.makedirs(DEST, exist_ok=True)
    json.dump([c[2] for c in sel], open(os.path.join(DEST, "w%d.json" % wave), "w"), indent=0)
    with open(os.path.join(DEST, "w%d.sizes" % wave), "w") as f:
        for size, off, name in sel:
            f.write("%s %d 0x%x\n" % (name, size, off))
    now = time.time()
    hb = time.strftime("%Y-%m-%dT%H:%M:%S+00:00", time.gmtime(now))
    for j in range(nw):
        part = sel[j * per:(j + 1) * per]
        with open(os.path.join(DEST, "w%d_%d.names" % (wave, j)), "w") as f:
            f.write("\n".join(n for _, _, n in part) + "\n")
        agent = "opencode-w%d" % (w0 + j)
        for _, _, n in part:
            claims[n] = {"agent": agent, "session": "wave%d" % wave, "ts": now,
                         "heartbeat": hb,
                         "phase": "wave%d subagent %s: asmgen transcription" % (wave, agent)}
    json.dump(claims, open(os.path.join(OUT, "claims.json"), "w"), indent=1)
    print("claimed", k, "for agents opencode-w%d..w%d" % (w0, w0 + nw - 1))


if __name__ == "__main__":
    main()
