"""Synthetic-first tests: every assertion here has a known true answer."""

from __future__ import annotations

import json
from pathlib import Path

import cv2
import numpy as np
import pytest

from proto import synth
from proto.encode import build_metadata, save_json, save_png
from proto.gate import evaluate
from proto.metrics import laplacian_variance, ridge_period, tenengrad
from proto.orient import dominant_orientation, structure_tensor
from proto.pipeline import extract
from proto.thin import (
    binarize_hysteresis,
    close_gaps,
    prune_spurs,
    zhang_suen,
)


def test_period_is_recovered():
    image = synth.fingerprint(size=384, period=11.0, angle_deg=0.0)
    measured = ridge_period(image)["periodPx"]
    assert measured == pytest.approx(11.0, rel=0.10)


@pytest.mark.parametrize("period", [9.0, 11.0, 13.0])
def test_period_band(period):
    image = synth.fingerprint(size=384, period=period)
    assert ridge_period(image)["periodPx"] == pytest.approx(period, rel=0.12)


@pytest.mark.parametrize("angle", [0.0, 30.0, 75.0, 120.0])
def test_orientation_is_recovered(angle):
    image = synth.fingerprint(size=384, period=11.0, angle_deg=angle)
    flow, coherence = structure_tensor(image)
    measured = dominant_orientation(flow, coherence)
    delta = abs((measured - angle + 90.0) % 180.0 - 90.0)
    assert delta < 10.0


def test_gate_accepts_a_sharp_ridge_image():
    image = synth.fingerprint(size=384, period=11.0, angle_deg=20.0)
    verdict = evaluate(image)
    assert verdict["passed"], verdict["reasons"]


def test_gate_rejects_defocus():
    image = synth.degrade(synth.fingerprint(size=384, period=11.0), blur_sigma=8.0)
    verdict = evaluate(image)
    assert not verdict["passed"]
    assert any(reason.startswith("blur") for reason in verdict["reasons"])


def test_gate_rejects_flat_frame():
    verdict = evaluate(np.full((384, 512), 0.5, dtype=np.float32))
    assert not verdict["passed"]


def test_gate_rejects_wrong_scale():
    image = synth.fingerprint(size=384, period=30.0)
    verdict = evaluate(image)
    assert not verdict["passed"]
    assert any(reason.startswith("scale") for reason in verdict["reasons"])


def test_skeleton_is_one_pixel_wide():
    image = synth.fingerprint(size=384, period=11.0)
    stages = extract(image)
    skeleton = stages["skeleton"]
    assert skeleton.sum() > 0
    blocks = skeleton[:-1, :-1] + skeleton[1:, :-1] + skeleton[:-1, 1:] + skeleton[1:, 1:]
    assert int(blocks.max()) <= 3


def test_pruning_removes_a_spur():
    skeleton = np.zeros((40, 40), dtype=np.uint8)
    skeleton[20, 5:30] = 1
    skeleton[16:20, 20] = 1
    pruned = prune_spurs(skeleton, max_length=8)
    assert pruned[16, 20] == 0
    assert pruned[20, 10] == 1


def test_thinning_preserves_a_line():
    line = np.zeros((40, 60), dtype=np.uint8)
    line[20, 5:50] = 1
    skeleton = zhang_suen(line)
    assert skeleton[20, 5:50].sum() == 45


def test_encoder_writes_a_1bit_png_within_budget(tmp_path: Path):
    image = synth.fingerprint(size=384, period=11.0)
    stages = extract(image)
    png = tmp_path / "finger.png"
    size = save_png(stages["skeleton"], png)
    assert type(size) is int
    assert size <= 20 * 1024, size
    header = png.read_bytes()[:26]
    assert header[12:16] == b"IHDR"
    assert header[24] == 1, "bit depth must be 1"


def test_metadata_matches_the_documented_schema(tmp_path: Path):
    image = synth.fingerprint(size=384, period=11.0)
    verdict = evaluate(image)
    stages = extract(image)
    metadata = build_metadata(
        finger="index",
        size=(384, 512),
        quality=verdict["metrics"],
        ridge={
            "periodPx": stages["period"]["periodPx"],
            "orientationDeg": stages["orientationDeg"],
            "skeletonLengthPx": stages["skeletonLengthPx"],
        },
        sha256="0" * 64,
        app_version="0.1.0",
        captured_at="2026-12-04T14:31:07Z",
    )
    assert set(metadata) == {
        "schema", "finger", "capturedAt", "size", "quality", "ridge", "sha256", "appVersion",
    }
    assert set(metadata["quality"]) == {"lapVar", "tenengrad", "ocl", "contrast", "motionPx"}
    assert set(metadata["ridge"]) == {"periodPx", "orientationDeg", "skeletonLengthPx"}
    target = tmp_path / "meta.json"
    save_json(metadata, target)
    assert json.loads(target.read_text(encoding="utf-8"))["schema"] == 1


def test_blur_lowers_laplacian_variance():
    sharp = synth.fingerprint(size=256, period=11.0)
    blurred = synth.degrade(sharp, blur_sigma=6.0)
    assert laplacian_variance(blurred) < laplacian_variance(sharp)
    assert tenengrad(blurred) < tenengrad(sharp)

def test_hysteresis_keeps_a_faint_ridge_that_touches_a_strong_one():
    response = np.zeros((40, 60), dtype=np.float32)
    response[20, 5:20] = 1.0        # strong ridge
    response[20, 20:45] = 0.6       # faint continuation, same component
    response[5, 5:10] = 0.6         # faint speck, nothing strong to hold on to
    binary = binarize_hysteresis(response, high_percentile=95.0, low_ratio=0.45)
    assert binary[20, 5:45].all()
    assert binary[5, 5:10].sum() == 0


def test_close_gaps_bridges_a_one_pixel_break():
    binary = np.zeros((20, 40), dtype=np.uint8)
    binary[10, 5:18] = 1
    binary[10, 19:32] = 1
    bridged = close_gaps(binary, size=3)
    assert bridged[10, 18] == 1


def test_hysteresis_fragments_the_skeleton_less_than_a_plain_cut():
    from proto.gabor import apply_bank
    from proto.pipeline import enhance

    image = synth.degrade(synth.fingerprint(size=384, period=11.0), contrast=0.35, noise=0.02)
    enhanced = enhance(image)
    response, _ = apply_bank(enhanced, wavelength=11.0, orientations=8)
    plain = prune_spurs(zhang_suen((response > 0.0).astype(np.uint8)), max_length=12)
    kept = prune_spurs(
        zhang_suen(close_gaps(binarize_hysteresis(response), size=3)), max_length=12
    )
    plain_segments = cv2.connectedComponents(plain, connectivity=8)[0]
    kept_segments = cv2.connectedComponents(kept, connectivity=8)[0]
    assert kept_segments < plain_segments

def test_extract_reports_the_pitch_it_was_given():
    image = synth.fingerprint(size=384, period=11.0)
    stages = extract(image, period_px=9.5)
    assert stages["wavelength"] == 9.5
    assert stages["period"]["periodPx"] == 9.5
    assert stages["skeleton"].sum() > 0


def test_adaptive_cut_keeps_a_faint_half_that_a_global_cut_drops():
    from proto.gabor import apply_bank
    from proto.thin import binarize_adaptive

    image = synth.fingerprint(size=384, period=11.0)
    image[:, 192:] *= 0.25  # one half of the pad barely catches the light
    response, _ = apply_bank(image, wavelength=11.0, orientations=8)

    def kept(cut):
        skeleton = prune_spurs(zhang_suen(close_gaps(cut, size=3)), max_length=12)
        return int(skeleton[:, 192:].sum())

    global_kept = kept(binarize_hysteresis(response))
    adaptive_kept = kept(binarize_adaptive(response))
    assert adaptive_kept > global_kept * 1.5
    assert adaptive_kept > 500


def test_gate_rejects_a_frame_with_no_ridge_structure():
    from proto.gate import PROFILES

    rng = np.random.default_rng(4)
    noise = cv2.GaussianBlur(rng.random((384, 512)).astype(np.float32), (0, 0), 1.0)
    verdict = evaluate(noise, thresholds=PROFILES["measured"])
    assert not verdict["passed"]
    assert any(reason.startswith("structure:") for reason in verdict["reasons"])
