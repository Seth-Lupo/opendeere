#!/usr/bin/env python3
"""Compare every reconstructed function (check.toml entry with a `symbol`)
against the reference after one build. Report format is identical to
tools/check.py so results can be confirmed function-by-function with it.

  batch_check.py            build + compare all placed functions
  batch_check.py --no-build compare using the existing build/out.bin
"""
import hashlib
import json
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import check  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def main(build=True):
    cfg = check.load_config("starfire-6000")
    target = ROOT / "targets" / "starfire-6000"
    if build:
        r = subprocess.run(["bash", str(target / "build" / "build.sh"), "batch"], capture_output=True, text=True)
        if r.returncode:
            print(r.stdout[-3000:], r.stderr[-3000:], file=sys.stderr)
            return 1
    ref = Path(cfg["reference"]["path"]).read_bytes()
    built = (target / cfg.get("build", {}).get("output", "build/out.bin")).read_bytes()
    matched = partial = 0
    worst = []
    with open(ROOT / "out" / "reports.jsonl", "a") as rep, open(ROOT / "out" / "scoreboard.jsonl", "a") as score:
        for name, f in cfg["functions"].items():
            if not f.get("symbol"):
                continue
            start, size = int(f["offset"], 0), int(f["size"], 0)
            expected, got = ref[start:start + size], built[start:start + size]
            ok = got == expected
            n = sum(x == y for x, y in zip(got, expected))
            report = {"function": name, "status": "MATCHED" if ok else "PARTIAL",
                      "match_bytes": n, "total_bytes": size,
                      "evidence_sha256": hashlib.sha256((("MATCH" if ok else "DIFF").encode() + got)).hexdigest()}
            rep.write(json.dumps(report) + "\n")
            score.write(json.dumps(report) + "\n")
            if ok:
                matched += 1
            else:
                partial += 1
                worst.append((n / max(size, 1), size, name))
    print("MATCHED %d  PARTIAL %d" % (matched, partial))
    for ratio, size, name in sorted(worst)[:15]:
        print("  %.2f %4d %s" % (ratio, size, name))
    return 0


if __name__ == "__main__":
    sys.exit(main(build="--no-build" not in sys.argv))
