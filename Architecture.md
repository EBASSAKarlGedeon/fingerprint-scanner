# Architecture

> Status: design intent, valid until the first measurements contradict it. Thresholds marked
> *(provisional)* are calibrated in Phase 2 and Phase 4, and any change to them is a decision.

## 1. Problem

Photograph a hand, guide the operator so that **every finger is captured sharp enough**, and
reduce each accepted capture to a **1-bit ridge map** at the smallest size that still keeps
the ridges countable.

The brief named two defects of the naive design, and they are the acceptance criteria of this
architecture:

| # | Defect of the naive version | Acceptance criterion |
| --- | --- | --- |
| AC-1 | Capture starts automatically, without checking sharpness | No frame is accepted unless it passes the quality gate in § 5 |
| AC-2 | Capture stops after the first print found | A session only completes when all requested fingers have an accepted capture |

## 2. Constraints

- **Android only.** The build machine is Windows with no macOS, so no iOS toolchain, no
  signing, no simulator.
- **On device only.** No server, no account, no upload: fingerprints never leave the phone.
- **A mid-range phone must keep up**, i.e. a 30 fps preview with a live quality indicator.
- **Reproducible research.** Algorithm parameters must be re-derivable months later from the
  committed prototype and pinned dependencies.

## 3. Modules

```mermaid
flowchart LR
    subgraph phone["Android app (app/)"]
        CAM[CameraX preview frames]
        LAND[MediaPipe Hand Landmarker 21 landmarks]
        UI[Compose guidance UI per-finger checklist]
        SESS[Capture session state machine]
        STORE[Storage PNG + JSON]
    end
    subgraph engine["core/ pure Kotlin, JVM-tested"]
        GATE[Quality gate]
        PIPE[Ridge pipeline]
        ENC[1-bit encoder]
    end
    CAM --> LAND
    LAND --> UI
    UI --> SESS
    CAM --> GATE
    GATE --> SESS
    SESS --> PIPE
    PIPE --> ENC
    ENC --> STORE
    GATE -.rejects.-> UI
```

| Module | Responsibility | Forbidden |
| --- | --- | --- |
| `app/` | Camera, landmark detection, guidance, session state, file storage | Image maths |
| `core/` | Quality metrics, ridge enhancement, binarisation, thinning, encoding | `android.*`, native libraries |
| `proto/` | The same maths in Python, for fast parameter search on fixed images | Shipping to the device |

The split exists to make the difficult part testable without a phone: `core` is plain Kotlin
on `ByteArray`/`IntArray`, so a JUnit test can assert on pixels in milliseconds.

## 4. Capture pipeline

```mermaid
flowchart TD
    A[Preview stream 720 x 540] --> BOX[Guidance box around the pad: MediaPipe landmarks]
    BOX --> A
    A --> B{Pad present and exposure sane?}
    B -- no --> C[Guidance: pose the pad, light the scene]
    C --> A
    B -- yes --> D[User presses Capturer]
    D --> E[Still image, sensor resolution, 4:3]
    E --> F[Decode JPEG, EXIF turn, one grey byte per pixel]
    F --> G[Median coherence search in three sizes: glance, refine, confirm]
    G --> H[Crop width derived so one ridge lands near 11 px]
    H --> I[Resample to 384 x 512]
    I --> J[Quality gate § 5]
    J -- reject --> K[Refusal, sample not kept]
    J -- accept --> L[CLAHE, structure tensor, Gabor, block binarisation, closing, thinning, pruning]
    L --> M[1-bit PNG + metadata JSON]
```

The preview stream is guidance only, and that is a measurement rather than a preference: it is
720 x 540, where a 0.5 mm ridge is about 1.6 px, while the still at 4000 x 3000 puts it at about
9 px — inside the 8-14 px window the gate was calibrated on (P-27, D-025).

The guidance box around the pad (D-035) is the one visual the preview carries, and it obeys that
rule: `PadBoxes` derives the square from the fingertip and the joint behind it — it answers "where
is the pad", scaled by the finger, never "is the shot sharp" — and the overlay places it with the
preview's `outputTransform`, after which the gate decides on the still exactly as before.

Why this order: the pad must be found before the gate, because every threshold is defined at the
canonical 384 x 512 scale and a full-frame crop has no meaningful pitch. Orientation must be
estimated *before* enhancement, because a single fixed Gabor kernel blurs ridges that run across
it. Binarisation after Gabor (not before) keeps low-contrast ridges alive; thinning comes last,
because thinning a noisy mask invents ridges that were not there.

Finding the pad is a cascade, not a sweep (D-028). The first version scored every 256 px tile of
the still with a 50 % overlap and rebuilt the structure tensor for each one, which squares the
smoothing work and cost **155 s per capture** on the phone. The same median-coherence question is
now asked three times: a quarter-size glance over the whole frame, a half-size crop of that
answer, then one full-resolution tile for the number that gets reported. On the JVM a 12 MP still
is searched in 0.5 s, about thirty times less work, and the pad lands within a few tens of pixels.

## 5. Quality gate

All checks run on the ROI, not the whole frame. A frame is accepted only if **all** pass.
Sharpness and ridge visibility are measured on the locally equalised patch the extractor uses;
optical contrast is measured on the raw patch, so a dark frame is refused rather than equalised
into acceptance (D-031).

| Check | Metric | Provisional threshold | Catches |
| --- | --- | --- | --- |
| Sharpness | Variance of the Laplacian on the equalised ROI | `>= 110` | defocus, hand outside the focal plane |
| Edge energy | Tenengrad mean gradient on the equalised ROI | `>= 13` | flat, featureless crops |
| Orientation certainty (raw) | Structure-tensor eigenvalue ratio (OCL) | `>= 0.15` | no light reaching the pad |
| Ridge visibility | Mean local contrast on the equalised ROI | `>= 2.5` grey levels | a nearly flat patch |
| Coverage | ROI inside the frame and over skin | 100 % | finger cut by the border, background in ROI |
| Motion | Inter-frame ROI displacement | `<= 0.5` px per frame | hand moving during exposure |
| Resolution | Ridge period in pixels | `8..14` px | hand too far from the camera |

The resolution check is the easy one to forget and the expensive one to discover late:

| Hand distance | Pixels per mm (4000 px sensor, ~65° FOV) | Equivalent dpi | Ridge period |
| --- | --- | --- | --- |
| 10 cm | 31 | ~790 | ~13 px |
| 15 cm | 21 | ~530 | ~9 px |
| 20 cm | 16 | ~400 | ~7 px |
| 25 cm | 12.5 | ~320 | ~5 px |

Below ~300 dpi equivalent the ridge structure stops being recoverable by any filter: that is a
physics limit, not an algorithm problem. The guidance must therefore ask the operator to keep
the hand close, and the gate must refuse a capture taken from too far away.

## 6. Capture session state machine

```mermaid
stateDiagram-v2
    [*] --> AlignHand
    AlignHand --> SelectFinger: hand detected
    SelectFinger --> Guide: target finger chosen (thumb first)
    Guide --> Guide: quality gate rejects, hint shown
    Guide --> Accept: gate passes
    Accept --> Guide: next finger pending
    Accept --> Complete: all fingers captured
    Accept --> Review: finger rejected by operator
    Review --> Guide
    Complete --> [*]
```

The session order is configurable; the default is thumb, index, middle, ring, little. A finger
can be re-captured without losing the others, which is the direct answer to AC-2.

## 7. Output contract

Two files per accepted finger, written to app-private storage.

```
captures/<sessionId>/<finger>.png   1-bit, black ridges on white, cropped to the ROI
captures/<sessionId>/<finger>.json  metadata below
```

```json
{
  "schema": 1,
  "finger": "index",
  "capturedAt": "2026-12-04T14:31:07Z",
  "size": { "width": 384, "height": 512 },
  "quality": { "lapVar": 214.7, "tenengrad": 41.2, "ocl": 0.61, "contrast": 33.8, "motionPx": 0.12 },
  "ridge": { "periodPx": 9.4, "orientationDeg": 78.0, "skeletonLengthPx": 18342 },
  "sha256": "…",
  "appVersion": "0.1.0"
}
```

Size budget: **≤ 20 KB** per finger at 384×512 after PNG encoding; the encoder reports the
achieved size and the pipeline fails the capture if it is above budget.

## 8. Performance budget

| Stage | Budget | Notes |
| --- | --- | --- |
| Preview analysis (landmarks + gate) | ≤ 25 ms/frame | downscaled to 480p |
| Pad search on a 12 MP still | ≤ 3 s | three sizes; measured 0.5 s on the JVM |
| Capture pipeline (gate to PNG) | ≤ 400 ms | ROI only, ~400×500 |
| Session (5 fingers) | ≤ 60 s | operator-driven |
| Peak memory | ≤ 120 MB | no full-resolution `Bitmap` copy of the frame |

## 9. Threading

- Camera frames: a dedicated `Executor` fed by CameraX, never the main thread.
- Per-frame analysis: one worker, latest-frame-wins (dropping stale frames is a feature).
- Capture pipeline: `Dispatchers.Default`, cancelled when the session closes.
- UI state: `StateFlow` consumed by Compose; no bitmap crosses the UI boundary.

## 10. Testing strategy

| Level | What | How |
| --- | --- | --- |
| Unit (`core`) | Gate maths, orientation field, thinning, encoder | JUnit on the JVM, synthetic images |
| Golden (`core`) | Whole pipeline on committed samples | Output compared to a reference PNG with a tolerance |
| Prototype (`proto`) | Parameter search, visual reports | pytest over `assets/samples/` |
| Instrumented (`app`) | Camera, permissions, session flow | One physical device, manual checklist in the phase file |

**Synthetic-first.** A generated image with a known ridge period, orientation and contrast is
the only way to assert *exactly*: "given 9 px ridges at 78°, the extractor must return period
9 ± 1 px and orientation 78 ± 5°". Real images prove nothing about correctness, they only prove
plausibility.

## 11. Explicit non-goals

- Matching or identification (this project extracts, it does not authenticate).
- Cloud storage, accounts, sharing.
- iOS.
- Partial-hand or multi-hand capture.
- Any capture of a person other than the consenting operator (see WORKFLOW.md § 9).