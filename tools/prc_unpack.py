#!/usr/bin/env python3
"""Unpack a Deere StarFire .PRC update container into a sparse flash image.

Container (reverse engineered on SF6000.PRC 4.60H, confirmed on SF3000.PRC 2.80S):
  199-byte prelude (0x000-0xC6), first u32 LE = 976 (declared header length,
  overlaps the record area), ASCII metadata (version, part, build ids).
  Records from 0xC7, 187 bytes each:
    0   3  sync 03 B9 xx (xx = target/stream id; SF6000 uses 08).
           A short final record of a stream uses 03 19 xx instead.
    3   3  counter, big-endian 24-bit = destination address of the payload
    6 180  payload (short record: runs up to the next sync)
  186   1  trailing byte, checksum-like, algorithm not identified
Counters advance by the payload length inside a stream; a counter that lands
below the previous end starts a new stream (separate address space).
"""
import argparse
import hashlib
import json
import re
from collections import Counter
from pathlib import Path

FIRST_RECORD = 0xC7
RECORD_SIZE = 187
PAYLOAD = 180
SYNC_RE = re.compile(rb"\x03[\xb9\x19]")


def parse_records(data):
    recs, resyncs = [], 0
    pos, end = FIRST_RECORD, len(data)
    while pos + 6 <= end:
        m = SYNC_RE.match(data, pos)
        if m is None:
            m = SYNC_RE.search(data, pos, pos + RECORD_SIZE + 64)
            if m is None:
                break
            resyncs += 1
            pos = m.start()
        short = data[pos + 1] == 0x19
        counter = int.from_bytes(data[pos + 3:pos + 6], "big")
        if short:
            nxt = SYNC_RE.search(data, pos + 7)
            stop = nxt.start() if nxt else end
            plen = max(0, stop - pos - 7)
        else:
            plen = PAYLOAD
        payload = data[pos + 6:pos + 6 + plen]
        trailing = data[pos + 6 + plen] if pos + 6 + plen < end else None
        recs.append({"file_offset": pos, "sync": data[pos:pos + 3].hex(), "counter": counter,
                     "payload_len": plen, "trailing": trailing})
        pos += 6 + plen + 1
    return recs, resyncs


def split_streams(recs):
    streams, cur, prev_end = [], None, -1
    for r in recs:
        if cur is None or r["counter"] < prev_end:
            cur = {"base": r["counter"], "records": 0, "file_start": r["file_offset"]}
            streams.append(cur)
        cur["records"] += 1
        cur["file_end"] = r["file_offset"] + 6 + r["payload_len"] + 1
        cur["end"] = r["counter"] + r["payload_len"]
        prev_end = r["counter"] + r["payload_len"]
    return streams


def build_sparse_image(data, recs):
    end = max(r["counter"] + r["payload_len"] for r in recs)
    img = bytearray(b"\xff" * end)
    for r in recs:
        o = r["file_offset"]
        img[r["counter"]:r["counter"] + r["payload_len"]] = data[o + 6:o + 6 + r["payload_len"]]
    return bytes(img)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--ref", default="/scratch/opendeere/ref/SF6000.PRC")
    ap.add_argument("--out-bin", default="out/p0/SF6000_unpacked.bin")
    ap.add_argument("--out-manifest", default="out/p0/SF6000_unpack.json")
    a = ap.parse_args()
    data = Path(a.ref).read_bytes()
    recs, resyncs = parse_records(data)
    streams = split_streams(recs)
    img = build_sparse_image(data, recs)
    deltas = Counter(recs[i + 1]["counter"] - recs[i]["counter"] for i in range(len(recs) - 1))
    Path(a.out_bin).parent.mkdir(parents=True, exist_ok=True)
    Path(a.out_bin).write_bytes(img)
    manifest = {"source": a.ref, "source_sha256": hashlib.sha256(data).hexdigest(),
                "records": len(recs), "resyncs": resyncs, "streams": streams,
                "counter_deltas": {str(k): v for k, v in deltas.items()},
                "image_bytes": len(img), "image_sha256": hashlib.sha256(img).hexdigest()}
    Path(a.out_manifest).write_text(json.dumps(manifest, indent=1))
    print(f"records={len(recs)} resyncs={resyncs} streams={len(streams)} "
          f"image={len(img)} bytes sha256={manifest['image_sha256']}")
    for s in streams:
        print(f"  stream base={s['base']:#x} end={s['end']:#x} records={s['records']} "
              f"file=[{s['file_start']:#x},{s['file_end']:#x})")


if __name__ == "__main__":
    main()
