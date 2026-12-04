"""Output contract: a 1-bit PNG, black ridges on white, and its JSON sidecar."""

from __future__ import annotations

import hashlib
import json
from pathlib import Path

import numpy as np
from PIL import Image


def save_png(ridge_map: np.ndarray, path: Path) -> int:
    """Write a true 1-bit PNG (black ridge on white) and return its byte size."""
    pixels = np.where(ridge_map > 0, 0, 255).astype(np.uint8)
    image = Image.fromarray(pixels, mode="L").convert("1", dither=Image.Dither.NONE)
    path.parent.mkdir(parents=True, exist_ok=True)
    image.save(path, format="PNG", optimize=True)
    return int(path.stat().st_size)


def sha256_of(path: Path) -> str:
    digest = hashlib.sha256()
    digest.update(path.read_bytes())
    return digest.hexdigest()


def build_metadata(
    finger: str,
    size: tuple[int, int],
    quality: dict,
    ridge: dict,
    sha256: str,
    app_version: str,
    captured_at: str,
) -> dict:
    """Exactly the schema in Architecture § 7. Extra keys would be a defect."""
    return {
        "schema": 1,
        "finger": finger,
        "capturedAt": captured_at,
        "size": {"width": int(size[0]), "height": int(size[1])},
        "quality": {
            "lapVar": round(float(quality["lapVar"]), 2),
            "tenengrad": round(float(quality["tenengrad"]), 2),
            "ocl": round(float(quality["ocl"]), 3),
            "contrast": round(float(quality["contrast"]), 2),
            "motionPx": quality.get("motionPx"),
        },
        "ridge": {
            "periodPx": round(float(ridge["periodPx"]), 2),
            "orientationDeg": round(float(ridge["orientationDeg"]), 1),
            "skeletonLengthPx": int(ridge["skeletonLengthPx"]),
        },
        "sha256": sha256,
        "appVersion": app_version,
    }


def save_json(metadata: dict, path: Path) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(metadata, indent=2) + chr(10), encoding="utf-8")