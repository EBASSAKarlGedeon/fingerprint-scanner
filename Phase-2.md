# Phase 2 — Ridge extraction, measured

**Closed on 2026-12-04 · tag `phase-2` · commits on `main`**

## 1. What this phase had to answer

Phase 1 settled the rules and installed the toolchain. Phase 2 had to answer one question with
measurements instead of opinions: **can a phone photograph of a hand be turned into a clean
1-bit ridge map, and how do we know a capture is good enough to keep?**

Two defects from the brief drive the whole design:

| Defect | Countermeasure |
| --- | --- |
| The app starts capturing without checking image sharpness | A **quality gate** runs on the ROI before anything is extracted |
| Capture stops as soon as one print is found | The session **advances finger by finger** until the set is complete |

## 2. The pipeline, stage by stage

```mermaid
flowchart LR
    A[Photo<br/>6752 x 12000] --> B[Auto ROI<br/>sharpest ridge region]
    B --> C[Resample<br/>384 x 512]
    C --> D[CLAHE<br/>local contrast]
    D --> E[Structure tensor<br/>orientation + coherence]
    E --> F[Gabor bank<br/>8 orientations]
    F --> G[Hysteresis + closing<br/>binary ridges]
    G --> H[Zhang-Suen<br/>thinning + pruning]
    H --> I[1-bit PNG<br/>+ JSON sidecar]
    C --> Q{Quality gate}
    Q -- reject --> R[Ask for a new capture]
    Q -- accept --> D
```

| Stage | Module | What it produces |
| --- | --- | --- |
| Synthesis, degradation | `proto/synth.py` | Test images with a known pitch and angle, so every assertion has a true answer |
| Quality metrics | `proto/metrics.py` | `lapVar`, `tenengrad`, `ocl`, `contrast`, ridge pitch and its spread |
| Orientation field | `proto/orient.py` | Per-pixel flow angle and coherence |
| Gabor bank | `proto/gabor.py` | Filtered ridge response and the winning orientation |
| Binarise + thin | `proto/thin.py` | Hysteresis cut, gap closing, Zhang-Suen skeleton, spur pruning |
| Orchestration | `proto/pipeline.py` | Every stage kept side by side for inspection |
| Gate | `proto/gate.py` | Pass/reject with one written reason per failure |
| Encoding | `proto/encode.py` | 1-bit PNG and the Architecture § 7 JSON sidecar |
| Bench | `proto/cli.py` | `extract` subcommand, contact sheet for human review |

## 3. What the numbers say

### 3.1 The gate thresholds had to move

Architecture § 5 carried provisional thresholds. The owner's own photos, measured on the
resampled ROI, landed far below them:

| Metric | Architecture (provisional) | Measured on the 13 samples | New provisional |
| --- | --- | --- | --- |
| Laplacian variance | 120 | 435 – 7353 | 120 (unchanged) |
| Tenengrad | 25 | 15 – 79 | 15 |
| Optical contrast (OCL) | 0.35 | 0.13 – 0.83 | 0.15 |
| Local contrast | 18 | 2.4 – 15.5 | 6.0 |
| Ridge pitch | 8 – 14 px | 8 – 24.5 px | 8 – 14 px (unchanged) |
| Pitch spread | 0.30 | 0.10 – 1.00 | 0.30 (unchanged) |

The old local-contrast cut of 18 rejected **every** readable photo. A phone photo of a fingertip
is grey on grey: the ridge modulation is only a few grey levels deep. The cut is now 6.0, which
still rejects the three unusable frames (2.4, 2.7, 4.9) and keeps the readable ones.
These numbers are provisional until a frame comes straight out of CameraX (Phase 4).

### 3.2 Results on the owner's samples

Run with `--profile measured`, no manual ROI:

| Sample | ROI crop | Pitch | Spread | Contrast | OCL | Verdict |
| --- | --- | --- | --- | --- | --- | --- |
| Full Right with flash | 803 x 1071 | 24.5 | 0.29 | 9.9 | 0.83 | scale |
| Left Hand with flash (2) | 593 x 791 | 10.5 | 0.24 | 7.4 | 0.13 | exposure |
| Left Hand with flash | 524 x 699 | 12.0 | 0.25 | 9.6 | 0.38 | **accepted** |
| Left Hand without Flash 2 | 384 x 512 | 0.0 | 1.00 | 2.7 | 0.69 | exposure |
| Left Hand without Flash 3 | 663 x 884 | 0.0 | 1.00 | 2.4 | 0.44 | blur |
| Left Hand without Flash | 977 x 1303 | 0.0 | 1.00 | 7.4 | 0.59 | ridges |
| Left Thumb with Flash | 908 x 1211 | 0.0 | 1.00 | 6.6 | 0.40 | ridges |
| Left Thumb without Flash | 419 x 559 | 13.0 | 0.19 | 9.8 | 0.77 | **accepted** |
| Right Hand fingers with Flash | 454 x 605 | 13.0 | 0.23 | 9.7 | 0.27 | **accepted** |
| Right Hand Four fingers with Flash | 593 x 791 | 10.5 | 0.14 | 7.2 | 0.35 | **accepted** |
| Right Hand Four fingers | 733 x 977 | 14.5 | 0.10 | 4.9 | 0.25 | exposure |
| Right hand without flash | 279 x 372 | 13.5 | 0.26 | 15.5 | 0.18 | **accepted** |
| Right Thumb with flash | 279 x 372 | 8.0 | 0.25 | 6.6 | 0.17 | **accepted** |

**6 accepted, 7 rejected**, each rejection carrying a written reason. That is the gate doing its
job, not a failure of the phase: four of the rejects contain no periodic ridge structure at all
(`periodPx = 0`), which is exactly what a blurred frame looks like to the estimator.

```mermaid
pie showData
    title Verdicts on the 13 owner samples
    "Accepted" : 6
    "Rejected — no periodic structure" : 4
    "Rejected — exposure, blur or scale" : 3
```

### 3.3 Making the skeleton continuous

A single global cut on the Gabor response left the ridge map in **345 fragments** of 54 px on
average — unusable. Two direction-agnostic changes fixed it:

1. **Hysteresis cut** — the upper threshold is a percentile over the *positive* response only,
   so a faint ridge pixel survives when it is connected to a strong one, and an isolated speck
   is dropped.
2. **Square closing** — a 3 x 3 square bridges the one-pixel holes the cut leaves behind.

| Metric | Plain cut | Hysteresis + closing |
| --- | --- | --- |
| Skeleton length | 18 720 px | 13 401 px |
| Segments | 345 | **48** |
| Mean segment | 54.3 px | **279.2 px** |

```mermaid
xychart-beta
    title "Skeleton fragmentation (lower is better)"
    x-axis ["Segments", "Mean segment px"]
    y-axis "Value" 0 --> 400
    bar [345, 54]
    bar [48, 279]
```

The accepted sample `Right hand without flash` produces:

```json
{
  "schema": 1,
  "finger": "index",
  "capturedAt": "2026-12-04T15:23:54Z",
  "size": { "width": 384, "height": 512 },
  "quality": { "lapVar": 1701.51, "tenengrad": 54.83, "ocl": 0.184, "contrast": 15.53, "motionPx": null },
  "ridge": { "periodPx": 13.5, "orientationDeg": 111.0, "skeletonLengthPx": 10381 },
  "sha256": "119172bffd891bbf15950686849e3b4a521a648f691a11a8affd5e42c5cb6f9e",
  "appVersion": "0.1.0"
}
```

## 4. Evidence

```text
> .\.venv\Scripts\python -m pytest proto\tests -q
.....................                                                    [100%]
22 passed in 4.09s

> .\.venv\Scripts\python -m proto.cli extract "local-only/images/Right hand without flash.jpg" --out local-only/out --profile measured
{ "gate": { "passed": true, "reasons": [] }, "quality": { "lapVar": 1701.5, ... }, "pngBytes": 7841, ... }
```

The 1-bit PNG header carries bit depth 1 (byte 24 of the file), and the file stays far below the
20 KB budget. The contact sheet written next to it shows ROI, CLAHE, Gabor response and skeleton
side by side, which is how the fragmentation above was first seen.

## 5. Decisions recorded

| ID | Decision |
| --- | --- |
| D-013 | The ROI is the fingertip pad, scaled so the ridge pitch lands in 8 – 14 px at 384 x 512 |
| D-014 | Gate thresholds are provisional and calibrated on real samples, not guessed |
| D-015 | Continuity is bought with hysteresis and closing, both orientation-agnostic |

## 6. Questions for the owner

**Q1 — Accept the measured gate profile as the provisional in-app threshold?**
The values in § 3.1 (contrast 6.0, OCL 0.15, tenengrad 15) replace the Architecture § 5 guesses.
➡️ **Yes.** Guesses are the defect; these are measured on your own photos and still reject the
unusable frames.

**Q2 — Keep the 6 rejected samples rejected?**
➡️ **Yes.** Four of them contain no periodic structure; keeping them would put blurred prints in
the record, which is the first defect the app exists to prevent.

**Q3 — Port to Kotlin next, or extend the prototype first?**
➡️ **Port now.** The prototype has done its job: it fixed the algorithm and the numbers. Phase 3
should reproduce it in `core/` with JVM tests, so the app can be built in Phase 4.

## 7. What the phase does *not* claim

- No hand-landmark ROI yet: the prototype picks the sharpest region instead. MediaPipe landmarks
  arrive with the app in Phase 4.
- No motion measure yet: `motionPx` is `null` in the sidecar.
- The pitch estimator is good on clean ridges and honest on blurred ones (it returns 0), but it
  is not sub-pixel accurate; the 8 – 14 px band is deliberately wide.
- No derived ridge map is committed: the outputs shown here come from the owner's own hand and
  stay in `local-only/out/` until an anonymised sample is added to `assets/samples/` with a
  MANIFEST row (D-009).
