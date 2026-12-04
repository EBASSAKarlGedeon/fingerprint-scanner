"""Ridge orientation field from the structure tensor."""

from __future__ import annotations

import cv2
import numpy as np


def structure_tensor(g01: np.ndarray, sigma: float = 3.0) -> tuple[np.ndarray, np.ndarray]:
    """Return (flow_angle_deg, coherence).

    flow_angle follows the ridge direction (tangent), coherence is 0 for isotropic noise and
    near 1 for a clean ridge pattern. The gradient points across the ridges, so the flow is the
    gradient angle rotated by 90 degrees.
    """
    gx = cv2.Sobel(g01.astype(np.float32), cv2.CV_32F, 1, 0, ksize=3)
    gy = cv2.Sobel(g01.astype(np.float32), cv2.CV_32F, 0, 1, ksize=3)
    jxx = cv2.GaussianBlur(gx * gx, (0, 0), sigma)
    jyy = cv2.GaussianBlur(gy * gy, (0, 0), sigma)
    jxy = cv2.GaussianBlur(gx * gy, (0, 0), sigma)
    gradient_angle = 0.5 * np.arctan2(2.0 * jxy, jxx - jyy)
    flow = gradient_angle + np.pi / 2.0
    coherence = np.sqrt((jxx - jyy) ** 2 + 4.0 * jxy * jxy) / (jxx + jyy + 1e-9)
    flow_deg = (np.rad2deg(flow) + 180.0) % 180.0
    return flow_deg.astype(np.float32), np.clip(coherence, 0.0, 1.0).astype(np.float32)


def dominant_orientation(flow_deg: np.ndarray, coherence: np.ndarray, min_coherence: float = 0.3) -> float:
    """Circular mean of the flow field, weighted by coherence. Degrees in [0, 180)."""
    keep = coherence >= min_coherence
    if not np.any(keep):
        return float("nan")
    weights = coherence[keep].astype(np.float64)
    angles = np.deg2rad(flow_deg[keep].astype(np.float64) * 2.0)
    vec = np.sum(weights * np.exp(1j * angles))
    if abs(vec) < 1e-12:
        return float("nan")
    return float((np.rad2deg(np.angle(vec)) / 2.0) % 180.0)