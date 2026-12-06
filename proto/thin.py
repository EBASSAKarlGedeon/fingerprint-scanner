"""Binarisation and thinning with spur pruning."""

from __future__ import annotations

import cv2
import numpy as np

_NEIGHBOURS = np.array([[1, 2, 4], [128, 0, 8], [64, 32, 16]], dtype=np.uint8)


def _tables() -> tuple[np.ndarray, np.ndarray]:
    neighbours = np.zeros(256, dtype=np.uint8)
    transitions = np.zeros(256, dtype=np.uint8)
    for code in range(256):
        bits = [(code >> i) & 1 for i in range(8)]
        neighbours[code] = sum(bits)
        transitions[code] = sum(1 for i in range(8) if bits[i] == 0 and bits[(i + 1) % 8] == 1)
    return neighbours, transitions


_B, _A = _tables()


def binarize(response: np.ndarray) -> np.ndarray:
    """Ridge where the oriented Gabor response is positive (bright ridge, dark valley)."""
    return (response > 0.0).astype(np.uint8)


def binarize_hysteresis(
    response: np.ndarray, high_percentile: float = 88.0, low_ratio: float = 0.45
) -> np.ndarray:
    """Two-level threshold: a faint ridge pixel survives only when it reaches a strong one.

    A single global cut either loses the low-contrast half of a finger or floods the smooth
    regions with noise. The upper cut is taken at a percentile instead of a fixed value so the
    threshold follows the frame instead of the lighting.
    """
    values = np.asarray(response, dtype=np.float32)
    if values.size == 0:
        return np.zeros_like(values, dtype=np.uint8)
    positive = values[values > 0]
    if positive.size == 0:
        return np.zeros_like(values, dtype=np.uint8)
    # The cut is taken over the ridge pixels only: a response map holds as much valley as ridge,
    # and a percentile over the whole frame would slide with the proportion of skin in view.
    high = float(np.percentile(positive, high_percentile))
    low = high * float(low_ratio)
    strong = values >= high
    weak = (values >= low).astype(np.uint8)
    count, labels = cv2.connectedComponents(weak, connectivity=8)
    keep = np.zeros(count, dtype=bool)
    keep[np.unique(labels[strong])] = True
    keep[0] = False
    return keep[labels].astype(np.uint8)


def _hysteresis_from_maps(values: np.ndarray, high: np.ndarray, low: np.ndarray) -> np.ndarray:
    strong = values >= high
    weak = (values >= low).astype(np.uint8)
    count, labels = cv2.connectedComponents(weak, connectivity=8)
    keep = np.zeros(count, dtype=bool)
    keep[np.unique(labels[strong])] = True
    keep[0] = False
    return keep[labels].astype(np.uint8)


def binarize_adaptive(
    response: np.ndarray,
    block: int = 32,
    high_percentile: float = 88.0,
    low_ratio: float = 0.45,
) -> np.ndarray:
    """Hysteresis whose cut follows the frame locally instead of once globally.

    A single global cut assumes the whole patch has the same ridge contrast, which a real capture
    never does: the centre of the pad is strong and the two edges are faint. Each block gets its
    own upper cut, the map is smoothed so the block seams disappear, and the same connectivity
    rule then decides what survives.
    """
    values = np.asarray(response, dtype=np.float32)
    if values.size == 0:
        return np.zeros_like(values, dtype=np.uint8)
    positive = values[values > 0]
    if positive.size == 0:
        return np.zeros_like(values, dtype=np.uint8)
    global_high = float(np.percentile(positive, high_percentile))

    h, w = values.shape
    rows = (h + block - 1) // block
    cols = (w + block - 1) // block
    grid = np.full((rows, cols), global_high, dtype=np.float32)
    for gy in range(rows):
        for gx in range(cols):
            tile = values[gy * block : (gy + 1) * block, gx * block : (gx + 1) * block]
            tile_positive = tile[tile > 0]
            if tile_positive.size >= block * block // 4:
                grid[gy, gx] = float(np.percentile(tile_positive, high_percentile))
    # Interpolate the small grid, never blur the full-size map: a blur smears a strong region's
    # cut into a faint one hundreds of pixels away, which is the very case this exists for (P-24).
    high_map = cv2.resize(grid, (w, h), interpolation=cv2.INTER_LINEAR)
    high_map = np.maximum(high_map, global_high * 0.10)
    low_map = np.maximum(high_map * float(low_ratio), 1e-6)
    return _hysteresis_from_maps(values, high_map, low_map)


def close_gaps(binary: np.ndarray, size: int = 3) -> np.ndarray:
    """Bridge one- or two-pixel breaks so the thinning does not end every ridge at a hole.

    A square kernel is needed here: an elliptical 3 x 3 kernel cannot span a one-pixel gap,
    because its erosion step removes the single pixel the dilation had just added.
    """
    kernel = cv2.getStructuringElement(cv2.MORPH_RECT, (size, size))
    return cv2.morphologyEx((binary > 0).astype(np.uint8), cv2.MORPH_CLOSE, kernel)


def zhang_suen(image: np.ndarray) -> np.ndarray:
    """One-pixel-wide skeleton, vectorised over 256 neighbourhood codes."""
    img = (image > 0).astype(np.uint8)
    if img.sum() == 0:
        return img
    changed = True
    while changed:
        changed = False
        for step in (0, 1):
            codes = cv2.filter2D(img, cv2.CV_16S, _NEIGHBOURS, borderType=cv2.BORDER_CONSTANT)
            code8 = np.where(codes > 0, codes, 0).astype(np.uint8)
            b = _B[code8]
            a = _A[code8]
            p2 = np.roll(img, 1, axis=0)
            p4 = np.roll(img, -1, axis=1)
            p6 = np.roll(img, -1, axis=0)
            p8 = np.roll(img, 1, axis=1)
            if step == 0:
                keep_zero = (p2 * p4 * p6 == 0) & (p4 * p6 * p8 == 0)
            else:
                keep_zero = (p2 * p4 * p8 == 0) & (p2 * p6 * p8 == 0)
            remove = (img == 1) & (b >= 2) & (b <= 6) & (a == 1) & keep_zero
            if np.any(remove):
                img[remove] = 0
                changed = True
    return img


def _neighbour_count(img: np.ndarray) -> np.ndarray:
    codes = cv2.filter2D(img, cv2.CV_16S, _NEIGHBOURS, borderType=cv2.BORDER_CONSTANT)
    return _B[np.where(codes > 0, codes, 0).astype(np.uint8)]


def prune_spurs(skeleton: np.ndarray, max_length: int = 12) -> np.ndarray:
    """Delete short dead-end branches, which thinning leaves wherever noise creates a bump."""
    skel = (skeleton > 0).astype(np.uint8)
    if max_length <= 0 or skel.sum() == 0:
        return skel
    for _ in range(2):
        degree = _neighbour_count(skel)
        ends = np.argwhere((skel == 1) & (degree == 1))
        if len(ends) == 0:
            break
        doomed = np.zeros_like(skel)
        for y, x in ends:
            path = [(int(y), int(x))]
            prev = None
            cy, cx = int(y), int(x)
            hit_junction = False
            for _step in range(max_length):
                moved = False
                for dy in (-1, 0, 1):
                    for dx in (-1, 0, 1):
                        if dy == 0 and dx == 0:
                            continue
                        ny, nx = cy + dy, cx + dx
                        if (ny, nx) == prev or not (0 <= ny < skel.shape[0] and 0 <= nx < skel.shape[1]):
                            continue
                        if skel[ny, nx] == 0:
                            continue
                        path.append((ny, nx))
                        prev = (cy, cx)
                        cy, cx = ny, nx
                        moved = True
                        break
                    if moved:
                        break
                if not moved:
                    break
                if degree[cy, cx] >= 3:
                    hit_junction = True
                    break
            if hit_junction and len(path) <= max_length:
                for py, px in path[:-1]:
                    doomed[py, px] = 1
        if not np.any(doomed):
            break
        skel = np.where(doomed == 1, 0, skel).astype(np.uint8)
    return skel


def skeleton_length(skeleton: np.ndarray) -> int:
    return int((skeleton > 0).sum())