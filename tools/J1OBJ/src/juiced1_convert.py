# Juiced (PC, 2005) car converter: car .dat or extracted folder -> OBJ + MTL + DDS.
# Usage: python juiced1_convert.py <car.dat | extracted folder | folder of cars> [-o outdir]
import argparse, struct, sys, zlib
from pathlib import Path

from j1obj.archive import DEFAULT_NAMES, find_cars
from j1obj.converter import convert, parse_choice


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    ap.add_argument("input", type=Path)
    ap.add_argument("-o", "--out", type=Path, default=Path("converted"))
    ap.add_argument("--names", type=Path, default=DEFAULT_NAMES, help="FileNames.list, for .dat input")
    ap.add_argument("--lod", type=int, default=0, help="level of detail, 0 = best (default)")
    ap.add_argument("--scale", type=float, default=0.01, help="default 0.01 (game cm -> metres)")
    ap.add_argument("--colour", type=int, nargs=3, metavar=("R", "G", "B"), help="paint colour 0-255")
    ap.add_argument("--kit", nargs="+", metavar="SLOT=vsN",
                    help="body kit parts, e.g. fbump=vs2 spoiler=vs3 (slots: bonnet fbump rbump spoiler sskirt)")
    args = ap.parse_args()
    try:
        choice = parse_choice(args.kit)
    except ValueError as exc:
        ap.error(str(exc))
    if args.colour and not all(0 <= c <= 255 for c in args.colour):
        ap.error("colour values must be 0-255")
    if not args.input.exists():
        ap.error(f"{args.input} does not exist")
    cars = find_cars(args.input)
    if not cars:
        sys.exit("No car archives or extracted car folders found")
    failed = 0
    for car in cars:
        try:
            convert(car, args.out, names=args.names, lod=args.lod, scale=args.scale,
                    paint_rgb=tuple(args.colour) if args.colour else None, choice=choice)
        except (OSError, ValueError, struct.error, zlib.error) as exc:
            print(f"{car.name}: FAILED: {exc}")
            failed += 1
    sys.exit(1 if failed else 0)


if __name__ == "__main__":
    main()
