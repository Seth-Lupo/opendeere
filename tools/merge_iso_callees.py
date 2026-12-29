#!/usr/bin/env python3
"""Merge auto-added callee stubs from worker iso trees into the main arm_callees.json.

Usage: python3 tools/merge_iso_callees.py --drop NAMES_FILE [--iso DIR ...]
  --drop  file with one FUN_xxx per line that now has a real definition in main
          (its weak stub is removed so bl/undefined references resolve to the real body)
  --iso   iso tree whose build/arm_callees.json may contain stubs added by wave_check.py
Prints a one-line summary; run tools/gen_arm_callees.py afterwards.
"""
import argparse
import json
import os

MAIN = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..",
                    "targets", "starfire-6000", "build", "arm_callees.json")


def load(path):
    with open(path) as f:
        return json.load(f)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--drop")
    ap.add_argument("--iso", nargs="*", default=[])
    a = ap.parse_args()
    main_list = load(MAIN)
    names = {e["name"] for e in main_list}
    drop = set()
    if a.drop:
        with open(a.drop) as f:
            drop = {l.strip() for l in f if l.strip()}
    before = len(main_list)
    main_list = [e for e in main_list if e["name"] not in drop]
    dropped = before - len(main_list)
    names = {e["name"] for e in main_list}
    added = []
    for iso in a.iso:
        p = os.path.join(iso, "targets", "starfire-6000", "build", "arm_callees.json")
        for e in load(p):
            if e["name"] not in names and e["name"] not in drop:
                names.add(e["name"])
                main_list.append(e)
                added.append(e["name"])
    main_list.sort(key=lambda e: int(e["offset"], 16))
    with open(MAIN, "w") as f:
        json.dump(main_list, f)
        f.write("\n")
    print(f"dropped {dropped} stubs, added {len(added)} from {len(a.iso)} isos, total {len(main_list)}")


if __name__ == "__main__":
    main()
