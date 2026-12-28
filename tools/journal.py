#!/usr/bin/env python3
"""Append swarm-state entries in the canonical PROTOCOL.md schema.

  journal.py note "message" [--function F] [--status S] [--phase P]
  journal.py claim F [--phase P]           add/refresh claim in out/claims.json
  journal.py heartbeat F [--phase P]       refresh claim heartbeat only
  journal.py release F [--status S]        drop claim, journal the outcome

Agent name comes from $OD_AGENT (default opencode-p0); session from $OD_SESSION.
"""
import argparse
import json
import os
import time
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "out"
AGENT = os.environ.get("OD_AGENT", "opencode-p0")
SESSION = os.environ.get("OD_SESSION", "p2-parallel")


def append(action, function=None, status=None, detail="", phase=None, evidence=None):
    row = {"ts": datetime.now(timezone.utc).isoformat(), "agent": AGENT, "session": SESSION,
           "action": action, "function": function, "status": status, "detail": detail,
           "phase": phase, "evidence_sha256": evidence}
    with open(OUT / "journal.jsonl", "a") as f:
        f.write(json.dumps(row) + "\n")


def load_claims():
    p = OUT / "claims.json"
    return json.loads(p.read_text()) if p.exists() else {}


def save_claims(c):
    (OUT / "claims.json").write_text(json.dumps(c, indent=1))


def claim(fn, phase):
    c = load_claims()
    c[fn] = {"agent": AGENT, "session": SESSION, "ts": time.time(),
             "heartbeat": datetime.now(timezone.utc).isoformat(), "phase": phase}
    save_claims(c)
    append("claim", fn, "STARTED", phase, phase)


def heartbeat(fn, phase):
    c = load_claims()
    if fn in c:
        c[fn]["heartbeat"] = datetime.now(timezone.utc).isoformat()
        c[fn]["phase"] = phase
        save_claims(c)
    append("note", fn, None, "heartbeat: " + phase, phase)


def release(fn, status):
    c = load_claims()
    c.pop(fn, None)
    save_claims(c)
    append("release", fn, status, "released", None)


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["note", "claim", "heartbeat", "release"])
    ap.add_argument("arg", nargs="?")
    ap.add_argument("--function")
    ap.add_argument("--status")
    ap.add_argument("--phase", default="p2-parallel")
    ap.add_argument("--evidence")
    a = ap.parse_args()
    if a.cmd == "note":
        append("note", a.function, a.status, a.arg, a.phase, a.evidence)
    elif a.cmd == "claim":
        claim(a.arg, a.phase)
    elif a.cmd == "heartbeat":
        heartbeat(a.arg, a.phase)
    else:
        release(a.arg, a.status)
