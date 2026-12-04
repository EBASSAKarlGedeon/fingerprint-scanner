"""The ridge-extraction pipeline, stage by stage, so each stage stays testable alone."""

from __future__ import annotations

import cv2
import numpy as np

from .gabor import apply_bank
from .metrics import ridge_period, to_u8
from .orient import dominant_orientation, structure_tensor
from .thin import (
    binarize_hysteresis,
    close_gaps,
    prune_spurs,
    skeleton_length,
    zhang_suen,
)


def enhance(g01: np.ndarray, clip: float = 2.0, tiles: int = 8) -> np.ndarray:
    """CLAHE: open the local dynamic range without touching the global contrast."""
    clahe = cv2.createCLAHE(clipLimit=clip, tileGridSize=(tiles, tiles))
    return clahe.apply(to_u8(g01)).astype(np.float32) / 255.0


def extract(g01: np.ndarray, clip: float = 2.0, orientations: int = 8) -> dict:
    """Enhance, orient, filter, binarise, thin, prune. Returns every stage for inspection."""
    enhanced = enhance(g01, clip=clip)
    flow, coherence = structure_tensor(enhanced)
    period = ridge_period(enhanced)
    wavelength = float(period["periodPx"]) or 11.0
    response, angle_map = apply_bank(enhanced, wavelength=wavelength, orientations=orientations)
    binary = close_gaps(binarize_hysteresis(response), size=3)
    skeleton = prune_spurs(zhang_suen(binary), max_length=12)
    return {
        "enhanced": enhanced,
        "flow": flow,
        "coherence": coherence,
        "period": period,
        "wavelength": wavelength,
        "response": response,
        "angle": angle_map,
        "binary": binary,
        "skeleton": skeleton,
        "orientationDeg": dominant_orientation(flow, coherence),
        "skeletonLengthPx": skeleton_length(skeleton),
    }