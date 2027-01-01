#!/usr/bin/env python3
"""Unpack and repack Juiced 1 .dat archives.

  python juiced1_pack.py unpack cars/350z.dat work/350z
  python juiced1_pack.py pack   cars/350z.dat work/350z new/350z.dat

Packing needs the original archive. Only files already in it can be replaced."""
import argparse
import sys

from j1obj.archive import DEFAULT_NAMES, load_names
from j1obj.pack import repack, unpack


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="command", required=True)
    one = sub.add_parser("unpack", help="extract every file")
    one.add_argument("archive")
    one.add_argument("folder")
    two = sub.add_parser("pack", help="write a new archive with your changes")
    two.add_argument("original")
    two.add_argument("folder")
    two.add_argument("output")
    args = ap.parse_args()

    names = load_names(DEFAULT_NAMES)
    if not names:
        sys.exit(f"File name list not found: {DEFAULT_NAMES}")
    try:
        if args.command == "unpack":
            print(f"Unpacked {unpack(args.archive, args.folder, names)} files to {args.folder}")
            return
        changed, extra = repack(args.original, args.folder, args.output, names)
    except (OSError, ValueError) as exc:
        sys.exit(f"ERROR: {exc}")
    for path in changed:
        print(f"  changed: {path}")
    for path in extra:
        print(f"  ignored (not in the original): {path}")
    print(f"Wrote {args.output} with {len(changed)} changed file(s)")


if __name__ == "__main__":
    main()
