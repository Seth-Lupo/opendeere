#!/usr/bin/env python3
"""status.py — the single read-API for open-deere swarm state.

Reads out/journal.jsonl, out/claims.json, out/scoreboard.jsonl and renders the
project dashboard. Never mutates anything. Agent- and human-readable.

  python3 tools/status.py              # dashboard
  python3 tools/status.py --json       # machine-readable dump
  python3 tools/status.py --claimable  # unclaimed functions, smallest-first
"""
import argparse, json, sys, time
from pathlib import Path
from datetime import datetime, timezone

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "out"

def _read_jsonl(p: Path):
    if not p.exists():
        return []
    rows = []
    for line in p.read_text().splitlines():
        line = line.strip()
        if line:
            try:
                rows.append(json.loads(line))
            except json.JSONDecodeError:
                pass
    return rows

def dashboard():
    journal = _read_jsonl(OUT / "journal.jsonl")
    scoreboard = _read_jsonl(OUT / "scoreboard.jsonl")
    claims = json.loads((OUT / "claims.json").read_text()) if (OUT / "claims.json").exists() else {}
    now = time.time()

    matched = {}
    for r in scoreboard:
        if r.get("status") == "MATCHED":
            matched[r["function"]] = r
    total_matched_bytes = sum(r.get("match_bytes", 0) for r in matched.values())

    stale, live = [], []
    for fn, c in claims.items():
        age = (now - datetime.fromisoformat(c["heartbeat"].replace("Z", "+00:00")).timestamp()) / 60
        (stale if age > 30 else live).append((fn, c.get("agent"), round(age, 1)))

    lines = [
        "=== open-deere swarm dashboard ===",
        f"journal entries: {len(journal)}   scoreboard runs: {len(scoreboard)}",
        f"functions MATCHED: {len(matched)}   matched bytes: {total_matched_bytes}",
        f"live claims: {len(live)}   stale claims (stealable): {len(stale)}",
        "",
        "--- live claims ---",
        *[f"  {fn} -> {ag} ({age}m)" for fn, ag, age in live],
        "--- recent journal (last 15) ---",
        *[f"  {r.get('ts','')} [{r.get('agent','')}] {r.get('action','')} "
          f"{r.get('function','')} {r.get('status','')}: {str(r.get('detail',''))[:80]}"
          for r in journal[-15:]],
    ]
    return "\n".join(lines)

def claimable():
    claims = json.loads((OUT / "claims.json").read_text()) if (OUT / "claims.json").exists() else {}
    cfg = (ROOT / "targets" / "starfire-6000" / "check.toml").read_text()
    import re
    fns = re.findall(r"^\[functions\.(\w+)\]", cfg, re.M)
    free = [f for f in fns if f not in claims]
    return sorted(free, key=lambda f: len(f))  # smallest-name-first placeholder; sizes from toml

if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--claimable", action="store_true")
    a = ap.parse_args()
    if a.claimable:
        print(json.dumps(claimable()))
    elif a.json:
        print(json.dumps({
            "journal": _read_jsonl(OUT / "journal.jsonl"),
            "scoreboard": _read_jsonl(OUT / "scoreboard.jsonl"),
            "claims": json.loads((OUT / "claims.json").read_text()) if (OUT / "claims.json").exists() else {},
        }))
    else:
        print(dashboard())
