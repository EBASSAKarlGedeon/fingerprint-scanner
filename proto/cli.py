"""python -m proto.cli extract <image> : one image in, one ridge map out.

The prototype has no hand landmarks, so it emulates the app precondition that the finger fills
the ROI: it finds the sharpest ridge-rich region, then crops it so that the ridge pitch lands
near the canonical 11 px once resampled to 384 x 512. The app instead derives the ROI from the
MediaPipe landmarks and a fixed physical distance.
"""

from __future__ import annotations

import argparse
import datetime
import json
import sys
from pathlib import Path

import cv2
import numpy as np

from . import __version__
from .encode import build_metadata, save_json, save_png, sha256_of
from .gate import PROFILES, evaluate
from .metrics import laplacian_variance, ridge_period, to_gray01
from .pipeline import extract

OUT_W, OUT_H = 384, 512
TARGET_PERIOD = 11.0


def _most_coherent_tile(gray: np.ndarray, tile: int = 256) -> tuple[float, int, int]:
    """Coarse search for the window whose texture is most ridge-like.

    Sharpness alone is the wrong question: a sharp picture of a table edge or of a wrist fold
    is very sharp and has no ridges. The median coherence of the structure tensor answers the
    question the ROI exists to answer - where is the pad - so the search maximises that.
    """
    from .orient import structure_tensor
    from .pipeline import enhance

    h, w = gray.shape
    scale = min(1.0, 3000.0 / max(h, w))
    small = gray
    if scale < 1.0:
        small = cv2.resize(gray, (int(w * scale), int(h * scale)), interpolation=cv2.INTER_AREA)
    size = min(tile, small.shape[0], small.shape[1])
    step = max(size // 2, 1)
    best = (-1.0, 0, 0)
    for y in range(0, small.shape[0] - size + 1, step):
        for x in range(0, small.shape[1] - size + 1, step):
            window = enhance(small[y : y + size, x : x + size].astype(np.float32) / 255.0)
            _, coherence = structure_tensor(window)
            value = float(np.median(coherence))
            if value > best[0]:
                best = (value, x, y)
    _, bx, by = best
    return best[0], int((bx + size / 2) / scale), int((by + size / 2) / scale)


def auto_roi(gray: np.ndarray) -> tuple[int, int, int, int]:
    """Crop box (x, y, w, h) with the 3:4 aspect ratio the output expects.

    The crop is chosen so that, once resampled to 384 wide, one ridge lands near 11 px: that is
    the canonical scale the gate and the Gabor bank are calibrated on. The pitch is measured
    inside the crop rather than at the search location, and the box is refined until the
    resampled pitch stops moving.
    """
    h, w = gray.shape
    _, cx, cy = _most_coherent_tile(gray)
    probe = 256
    px = max(0, min(cx - probe // 2, w - probe))
    py = max(0, min(cy - probe // 2, h - probe))
    period = ridge_period(gray[py : py + probe, px : px + probe])["periodPx"]
    if period <= 0:
        period = TARGET_PERIOD
    box = (0, 0, min(OUT_W, w), min(OUT_H, h))
    for _ in range(4):
        crop_w = int(round(OUT_W * period / TARGET_PERIOD))
        crop_w = max(96, min(crop_w, w, int(h * OUT_W / OUT_H)))
        crop_h = int(round(crop_w * OUT_H / OUT_W))
        x0 = int(max(0, min(cx - crop_w // 2, w - crop_w)))
        y0 = int(max(0, min(cy - crop_h // 2, h - crop_h)))
        box = (x0, y0, crop_w, crop_h)
        inside = ridge_period(gray[y0 : y0 + crop_h, x0 : x0 + crop_w])["periodPx"]
        if inside <= 0:
            break
        landed = inside * OUT_W / crop_w
        if abs(landed - TARGET_PERIOD) <= 0.6:
            break
        period = inside
    return box


def contact_sheet(roi: np.ndarray, stages: dict, path: Path) -> None:
    """One picture that shows what each stage did, for a human to judge."""
    import matplotlib

    matplotlib.use("Agg")
    import matplotlib.pyplot as plt

    fig, axes = plt.subplots(1, 4, figsize=(16, 5.4), dpi=110)
    panels = [
        ("ROI " + str(roi.shape[:2]), roi, "gray"),
        ("CLAHE", stages["enhanced"], "gray"),
        ("Gabor |response|", np.abs(stages["response"]), "viridis"),
        ("skeleton " + str(stages["skeletonLengthPx"]) + " px", stages["skeleton"], "gray_r"),
    ]
    for axis, (title, image, cmap) in zip(axes, panels):
        axis.imshow(image, cmap=cmap)
        axis.set_title(title, fontsize=10)
        axis.axis("off")
    fig.tight_layout()
    path.parent.mkdir(parents=True, exist_ok=True)
    fig.savefig(path)
    plt.close(fig)


def run_extract(args: argparse.Namespace) -> int:
    source = Path(args.image)
    if not source.is_file():
        print("error: missing " + str(source), file=sys.stderr)
        return 1
    raw = cv2.imread(str(source), cv2.IMREAD_GRAYSCALE)
    if raw is None:
        print("error: cannot decode " + str(source), file=sys.stderr)
        return 1
    if args.roi:
        x, y, w, h = (int(v) for v in args.roi.split(","))
    else:
        x, y, w, h = auto_roi(raw)
    crop = raw[y : y + h, x : x + w]
    # Upscaling with INTER_AREA smears the ridges into mush; INTER_CUBIC keeps them separable.
    shrink = args.width <= w
    roi = cv2.resize(
        crop,
        (args.width, args.height),
        interpolation=cv2.INTER_AREA if shrink else cv2.INTER_CUBIC,
    )
    g01 = to_gray01(roi)

    verdict = evaluate(g01, thresholds=PROFILES[args.profile], period_px=args.period)
    summary = {
        "image": str(source),
        "roi": {"x": x, "y": y, "width": w, "height": h},
        "gate": {"passed": verdict["passed"], "reasons": verdict["reasons"]},
        "quality": verdict["metrics"],
    }
    if not verdict["passed"] and not args.force:
        print(json.dumps(summary, indent=2))
        return 2

    stages = extract(
        g01,
        period_px=verdict["metrics"]["periodPx"] or None,
        binarize=args.binarize,
    )
    out_dir = Path(args.out)
    stem = source.stem.replace(" ", "_").lower()
    png_path = out_dir / (stem + ".png")
    json_path = out_dir / (stem + ".json")
    size = save_png(stages["skeleton"], png_path)
    metadata = build_metadata(
        finger=args.finger,
        size=(args.width, args.height),
        quality=verdict["metrics"],
        ridge={
            "periodPx": stages["period"]["periodPx"],
            "orientationDeg": stages["orientationDeg"],
            "skeletonLengthPx": stages["skeletonLengthPx"],
        },
        sha256=sha256_of(png_path),
        app_version=__version__,
        captured_at=datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
    )
    save_json(metadata, json_path)
    if not args.no_sheet:
        contact_sheet(roi, stages, out_dir / (stem + "_sheet.png"))

    summary["png"] = str(png_path)
    summary["pngBytes"] = size
    summary["json"] = str(json_path)
    summary["ridge"] = metadata["ridge"]
    print(json.dumps(summary, indent=2))
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(prog="proto.cli", description="Ridge-extraction prototype")
    sub = parser.add_subparsers(dest="command", required=True)
    p = sub.add_parser("extract", help="extract a 1-bit ridge map from one image")
    p.add_argument("image")
    p.add_argument("--roi", help="x,y,width,height in source pixels; default: auto")
    p.add_argument("--out", default="proto/out", help="output directory")
    p.add_argument("--finger", default="index")
    p.add_argument("--width", type=int, default=OUT_W)
    p.add_argument("--height", type=int, default=OUT_H)
    p.add_argument("--force", action="store_true", help="extract even if the gate rejects")
    p.add_argument("--profile", choices=sorted(PROFILES), default="default", help="threshold set")
    p.add_argument("--period", type=float, help="ridge pitch in px, when it must be given by hand")
    p.add_argument(
        "--binarize",
        choices=("global", "adaptive"),
        default="adaptive",
        help="one cut per 32 px block (default), or one for the whole frame",
    )
    p.add_argument("--no-sheet", action="store_true")
    p.set_defaults(func=run_extract)
    args = parser.parse_args(argv)
    if args.command != "extract":
        parser.print_help()
        return 1
    return int(args.func(args))


if __name__ == "__main__":
    raise SystemExit(main())