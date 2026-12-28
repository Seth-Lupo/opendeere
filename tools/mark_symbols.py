#!/usr/bin/env python3
"""Mark check.toml functions as reconstructed (adds `symbol = NAME`), which is
what tools/gen_layout.py link uses to place them in the image.

  mark_symbols.py NAME [NAME ...]        mark these functions
  mark_symbols.py --unmark NAME ...      remove the symbol key again
"""
import re
import sys
from pathlib import Path

CHECK = Path(__file__).resolve().parent.parent / "targets" / "starfire-6000" / "check.toml"


def main(argv):
    unmark = argv and argv[0] == "--unmark"
    names = argv[1:] if unmark else argv
    text = CHECK.read_text()
    n = 0
    for name in names:
        pat = re.compile(r"(^\[functions\.%s\]\n(?:[^\[\n]*\n)*?thumb = (?:true|false)\n)" % re.escape(name), re.M)
        m = pat.search(text)
        if not m:
            print("no entry for %s" % name, file=sys.stderr)
            continue
        block = m.group(1)
        new = re.sub(r"^symbol = .*\n", "", block, flags=re.M)
        if not unmark:
            new += 'symbol = "%s"\n' % name
        if new != block:
            text = text[:m.start()] + new + text[m.end():]
            n += 1
    CHECK.write_text(text)
    print("%s %d functions" % ("unmarked" if unmark else "marked", n))


if __name__ == "__main__":
    main(sys.argv[1:])
