"""Synthetic ridge images with a known period, orientation and contrast.

A synthetic image is the only input on which an extraction can be asserted to be *correct*
rather than merely plausible: the true period and angle are known before any code runs.
"""

from __future__ import annotations

import cv2
import numpy as np


def fingerprint(
    size: int = 512,
    period: float = 10.0,
    angle_deg: float = 0.0,
    curvature: float = 0.0,
) -> np.ndarray:
    """Straight (or gently curved) ridges, float32 in [0, 1], bright ridge on dark valley.

    angle_deg is the *ridge flow* direction: 0 means horizontal ridges, 90 vertical ridges.
    """
    y, x = np.mgrid[0:size, 0:size].astype(np.float32)
    theta = np.deg2rad(angle_deg)
    along = np.cos(theta) * x + np.sin(theta) * y
    across = -np.sin(theta) * x + np.cos(theta) * y
    if curvature:
        across = across + curvature * 0.05 * size * np.sin(2 * np.pi * along / (0.6 * size))
    ridges = 0.5 + 0.5 * np.cos(2 * np.pi * across / period)
    return ridges.astype(np.float32)


def degrade(
    img: np.ndarray,
    blur_sigma: float = 0.0,
    noise: float = 0.0,
    contrast: float = 1.0,
    shade: float = 0.0,
    seed: int = 0,
) -> np.ndarray:
    """Apply the degradations a phone camera adds: defocus, noise, low contrast, shading."""
    rng = np.random.default_rng(seed)
    out = np.asarray(img, dtype=np.float32)
    if blur_sigma > 0:
        out = cv2.GaussianBlur(out, (0, 0), blur_sigma)
    out = 0.5 + (out - 0.5) * contrast
    if shade > 0:
        h, w = out.shape
        y, x = np.mgrid[0:h, 0:w].astype(np.float32)
        ramp = 1.0 - shade * ((x / max(w - 1, 1)) ** 2 + (y / max(h - 1, 1)) ** 2) / 2.0
        out = out * ramp
    if noise > 0:
        out = out + rng.normal(0.0, noise, out.shape).astype(np.float32)
    return np.clip(out, 0.0, 1.0)