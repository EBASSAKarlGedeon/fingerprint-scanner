"""The quality gate. Every threshold here is provisional until the device phase measures it."""

from __future__ import annotations

import numpy as np

from .metrics import (
    laplacian_variance,
    local_contrast,
    optical_contrast,
    ridge_period,
    tenengrad,
    to_gray01,
)

DEFAULTS = {
    "lapVar": 120.0,
    "tenengrad": 25.0,
    "ocl": 0.35,
    "contrast": 18.0,
    "minPeriodPx": 8.0,
    "maxPeriodPx": 14.0,
    "maxPeriodSpread": 0.30,
    "minCoherence": 0.0,
}


PROFILES = {
    "default": {},
    # Calibrated on the 13 owner samples in Phase 2: visibly good ridge detail on a phone photo
    # sits near 4-9 on the 0-255 local-contrast scale, not near 18. The threshold is provisional
    # until the device phase measures a frame straight from CameraX.
    "measured": {
        "lapVar": 120.0,
        "tenengrad": 15.0,
        "ocl": 0.15,
        "contrast": 6.0,
        "minPeriodPx": 8.0,
        "maxPeriodPx": 14.0,
        "maxPeriodSpread": 0.30,
        # Measured on the same 13 samples plus a clean reference capture: the two frames whose
        # ridge map is visibly noise sit at 0.25 and 0.27, every usable frame sits above 0.31 and
        # the clean reference reaches 0.64. 0.30 is the gap, not a preference (D-018).
        "minCoherence": 0.30,
    },
}


def evaluate(
    g01: np.ndarray,
    thresholds: dict | None = None,
    period_px: float | None = None,
) -> dict:
    """Measure the frame and say whether it may be kept, with one reason per failure."""
    limits = dict(DEFAULTS)
    if thresholds:
        limits.update(thresholds)
    from .pipeline import enhance
    from .orient import structure_tensor

    g = to_gray01(g01)
    flow, coherence = structure_tensor(enhance(g))
    period = ridge_period(g)
    if period_px and period_px > 0:
        period = {"periodPx": float(period_px), "spread": 0.0, "blocks": 0}
    metrics = {
        "lapVar": laplacian_variance(g),
        "tenengrad": tenengrad(g),
        "ocl": optical_contrast(g),
        "contrast": local_contrast(g),
        "periodPx": period["periodPx"],
        "periodSpread": period["spread"],
        "coherence": float(np.median(coherence)),
    }
    reasons = []
    if metrics["lapVar"] < limits["lapVar"]:
        reasons.append("blur: laplacian variance below " + str(limits["lapVar"]))
    if metrics["tenengrad"] < limits["tenengrad"]:
        reasons.append("blur: tenengrad below " + str(limits["tenengrad"]))
    if metrics["ocl"] < limits["ocl"]:
        reasons.append("exposure: optical contrast below " + str(limits["ocl"]))
    if metrics["contrast"] < limits["contrast"]:
        reasons.append("exposure: local contrast below " + str(limits["contrast"]))
    if metrics["periodPx"] <= 0.0:
        reasons.append("ridges: no periodic structure found")
    elif not (limits["minPeriodPx"] <= metrics["periodPx"] <= limits["maxPeriodPx"]):
        reasons.append(
            "scale: ridge pitch "
            + str(metrics["periodPx"])
            + " px outside "
            + str(limits["minPeriodPx"])
            + ".."
            + str(limits["maxPeriodPx"])
            + " px"
        )
    if metrics["periodSpread"] > limits["maxPeriodSpread"]:
        reasons.append("regularity: ridge pitch varies too much across the frame")
    if limits["minCoherence"] > 0.0 and metrics["coherence"] < limits["minCoherence"]:
        reasons.append("structure: ridge coherence below " + str(limits["minCoherence"]))
    return {"passed": not reasons, "reasons": reasons, "metrics": metrics, "thresholds": limits}
