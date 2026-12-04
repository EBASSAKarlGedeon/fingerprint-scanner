"""Gabor ridge enhancement: the step that separates ridges from creases and shading."""

from __future__ import annotations

import cv2
import numpy as np


def kernel(wavelength: float, angle_deg: float, size: int | None = None) -> np.ndarray:
    """Even-symmetric Gabor tuned to one ridge pitch and one orientation.

    Careful: `angle_deg` is the *gradient* direction here, so the stripes run perpendicular to it.
    The Kotlin port takes the flow direction instead and subtracts 90 degrees inside, which is the
    convention every caller assumes (PITFALLS P-21). Only the response magnitude is used, so the
    two agree on the ridge map.
    """
    if size is None:
        size = int(np.ceil(4.0 * wavelength)) | 1
    half = size // 2
    y, x = np.mgrid[-half : half + 1, -half : half + 1].astype(np.float32)
    theta = np.deg2rad(angle_deg)
    across = x * np.cos(theta) + y * np.sin(theta)
    along = -x * np.sin(theta) + y * np.cos(theta)
    sigma_across = 0.55 * wavelength
    sigma_along = 0.90 * wavelength
    envelope = np.exp(-(across**2) / (2.0 * sigma_across**2) - (along**2) / (2.0 * sigma_along**2))
    wave = np.cos(2.0 * np.pi * across / wavelength)
    out = (envelope * wave).astype(np.float32)
    out -= float(out.mean())
    return out


def apply_bank(
    g01: np.ndarray,
    wavelength: float,
    orientations: int = 8,
) -> tuple[np.ndarray, np.ndarray]:
    """Return (response, best_angle_deg): per pixel, the strongest ridge response and its angle."""
    img = g01.astype(np.float32) - float(g01.mean())
    best = np.zeros_like(img)
    angle_map = np.zeros_like(img)
    step = 180.0 / orientations
    for i in range(orientations):
        angle = i * step
        response = cv2.filter2D(img, cv2.CV_32F, kernel(wavelength, angle))
        stronger = np.abs(response) > np.abs(best)
        best[stronger] = response[stronger]
        angle_map[stronger] = angle
    return best, angle_map