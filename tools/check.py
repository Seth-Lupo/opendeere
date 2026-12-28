#!/usr/bin/env python3
"""Per-function byte matcher for open-deere. Compiles reconstructed source inside
the pinned toolchain container and diffs each function against the reference image.

Usage:
  check.py --function NAME [--target starfire-6000] [--reference ref/image.bin]

Exits 0 on 100% byte equality for the function range, 1 otherwise.
Writes a JSON report to out/reports.jsonl (append-only).
"""
import argparse, hashlib, json, os, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TARGETS = ROOT / "targets"

def load_config(target: str) -> dict:
    import tomllib  # py3.11+; on 3.9 fall back to a tiny parser
    p = TARGETS / target / "check.toml"
    try:
        import tomllib as t
        return t.loads(p.read_text())
    except ModuleNotFoundError:
        return _mini_toml(p.read_text())

def _mini_toml(text: str) -> dict:
    cfg, section = {}, None
    for line in text.splitlines():
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        if line.startswith("[") and line.endswith("]"):
            section = line[1:-1]
            cfg[section] = {}
        elif "=" in line and section:
            k, v = line.split("=", 1)
            cfg[section][k.strip()] = v.strip().strip('"')
    return cfg

def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()

def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--function", required=True)
    ap.add_argument("--target", default="starfire-6000")
    ap.add_argument("--reference", default=os.environ.get("OD_REFERENCE", ""))
    ap.add_argument("--budget", type=int, default=25)
    a = ap.parse_args()

    cfg = load_config(a.target)
    func = cfg.get("functions", {}).get(a.function)
    if func is None:
        print(f"unknown function {a.function}", file=sys.stderr)
        return 2

    ref = Path(a.reference or cfg.get("reference", {}).get("path", ""))
    if not ref.exists():
        print(f"reference missing: {ref}", file=sys.stderr)
        return 2

    start = int(func["offset"], 0)
    size = int(func["size"], 0)
    expected = ref.read_bytes()[start:start + size]

    build = subprocess.run(
        ["bash", str(TARGETS / a.target / "build" / "build.sh"), a.function],
        capture_output=True, text=True)
    if build.returncode:
        print(build.stdout[-2000:], build.stderr[-2000:], file=sys.stderr)
        return 1

    built = Path(TARGETS / a.target / cfg.get("build", {}).get("output", "build/out.bin"))
    got = built.read_bytes()[start:start + size] if built.exists() else b""

    matched = sum(x == y for x, y in zip(got, expected))
    total = len(expected)
    ok = got == expected
    report = {
        "function": a.function, "status": "MATCHED" if ok else "PARTIAL",
        "match_bytes": matched, "total_bytes": total,
        "evidence_sha256": sha256((ok and "MATCH" or "DIFF").encode() + got),
    }
    out = ROOT / "out" / "reports.jsonl"
    out.parent.mkdir(exist_ok=True)
    with out.open("a") as f:
        f.write(json.dumps(report) + "\n")
    print(json.dumps(report))
    return 0 if ok else 1

if __name__ == "__main__":
    sys.exit(main())
