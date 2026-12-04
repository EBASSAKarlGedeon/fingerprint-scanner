"""Quality and ridge metrics. Every number the gate uses is computed here."""

from __future__ import annotations

import cv2
import numpy as np
from scipy.signal import find_peaks


def to_gray01(img: np.ndarray) -> np.ndarray:
    """Any image to float32 grey in [0, 1]."""
    out = np.asarray(img)
    if out.ndim == 3:
        out = cv2.cvtColor(out, cv2.COLOR_BGR2GRAY if out.shape[2] == 3 else cv2.COLOR_BGRA2GRAY)
    if out.dtype == np.uint8:
        return out.astype(np.float32) / 255.0
    out = out.astype(np.float32)
    if out.max() > 1.5:
        out = out / 255.0
    return np.clip(out, 0.0, 1.0)


def to_u8(g01: np.ndarray) -> np.ndarray:
    return np.clip(g01 * 255.0, 0, 255).astype(np.uint8)


def laplacian_variance(g01: np.ndarray) -> float:
    """Focus proxy: a sharp image keeps high-frequency energy that defocus removes."""
    return float(cv2.Laplacian(to_u8(g01), cv2.CV_64F, ksize=3).var())


def tenengrad(g01: np.ndarray) -> float:
    """Mean gradient magnitude on the 0-255 scale."""
    u8 = to_u8(g01).astype(np.float32)
    gx = cv2.Sobel(u8, cv2.CV_32F, 1, 0, ksize=3)
    gy = cv2.Sobel(u8, cv2.CV_32F, 0, 1, ksize=3)
    return float(cv2.magnitude(gx, gy).mean())


def local_contrast(g01: np.ndarray, ksize: int = 15) -> float:
    """Median local standard deviation, 0-255 scale."""
    mu = cv2.blur(g01, (ksize, ksize))
    mu2 = cv2.blur(g01 * g01, (ksize, ksize))
    std = np.sqrt(np.maximum(mu2 - mu * mu, 0.0))
    return float(np.median(std) * 255.0)


def optical_contrast(g01: np.ndarray) -> float:
    """Miller/OCL contrast: (p95 - p5) / (p95 + p5)."""
    p5, p95 = np.percentile(g01, [5.0, 95.0])
    if p95 + p5 <= 1e-6:
        return 0.0
    return float((p95 - p5) / (p95 + p5))


def _spacing_along(
    image: np.ndarray, axis: int, min_period: float, max_period: float
) -> list[float]:
    """Peak-to-peak pitch of every scan line taken across one axis, in pixels."""
    means = image.mean(axis=axis)
    profile = means.astype(np.float64) - float(means.mean())
    deviation = float(profile.std())
    if deviation < 1e-4:
        return []
    peaks, _ = find_peaks(
        -profile, distance=max(int(min_period), 2), prominence=deviation * 0.4
    )
    if peaks.size < 3:
        return []
    gaps = np.diff(peaks)
    keep = (gaps >= min_period) & (gaps <= max_period)
    return [float(value) for value in gaps[keep]]


def ridge_period(
    g01: np.ndarray,
    min_period: float = 5.0,
    max_period: float = 40.0,
) -> dict:
    """Ridge pitch in pixels, plus how irregular that pitch is, in [0, 1].

    The image is rotated so the ridges are axis aligned, then each scan line is reduced to a
    1-D profile and its minima are counted. Both axes are tried and the more regular one wins:
    averaging across the ridges leaves a periodic profile, averaging along them washes it out,
    and which of the two the rotation produces depends on a sign convention not worth betting
    on. A spectral estimator was tried first and dropped (PITFALLS P-18): on a real finger the
    pad shading and the JPEG ringing win the spectral peak and inflate the pitch by ~50 %.
    """
    g = np.asarray(g01, dtype=np.float32)
    h, w = g.shape
    if min(h, w) < 32:
        return {"periodPx": 0.0, "spread": 1.0, "blockCount": 0}
    from .orient import dominant_orientation, structure_tensor

    flow, coherence = structure_tensor(g)
    angle = dominant_orientation(flow, coherence)
    if not np.isfinite(angle):
        return {"periodPx": 0.0, "spread": 1.0, "blockCount": 0}
    matrix = cv2.getRotationMatrix2D((w / 2.0, h / 2.0), float(angle), 1.0)
    rotated = cv2.warpAffine(
        g, matrix, (w, h), flags=cv2.INTER_LINEAR, borderMode=cv2.BORDER_REPLICATE
    )
    pad = int(min(h, w) * 0.15)
    inner = rotated[pad : h - pad, pad : w - pad]
    if min(inner.shape) < 24:
        inner = rotated
    inner = inner - cv2.GaussianBlur(inner, (0, 0), max_period * 0.8)

    best = None
    for axis in (1, 0):
        gaps = np.asarray(_spacing_along(inner, axis, min_period, max_period), dtype=np.float64)
        if gaps.size < 5:
            continue
        median = float(np.median(gaps))
        spread = float(np.median(np.abs(gaps - median)) / max(median, 1e-9))
        if best is None or spread < best[2]:
            best = (median, len(gaps), spread)
    if best is None:
        return {"periodPx": 0.0, "spread": 1.0, "blockCount": 0}
    return {"periodPx": round(best[0], 2), "spread": round(best[2], 3), "blockCount": int(best[1])}
