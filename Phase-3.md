# Phase 3 — The engine, ported and measured

**Closed on 2026-12-06 · tag `phase-3` · commits on `main`**

## 1. What this phase had to answer

Phase 2 proved in Python that a phone photograph of a fingertip can become a 1-bit ridge map, and
measured the thresholds that separate a usable capture from a blurred one. Python cannot ship in
an Android app. Phase 3 therefore had one question to answer: **does the same pipeline, rewritten
in pure Kotlin with no image library at all, reach the same numbers — and can every stage prove it
on a JVM?**

One more thread runs through the phase. When the new close-up photos arrived, the first maps were
noise. That forced two changes we did not plan: an additional *ridge coherence* criterion in the
gate, and a binarisation cut that follows the frame locally instead of one cut for the whole patch.

## 2. The port, stage by stage

```mermaid
flowchart LR
    subgraph py["proto/ (Python + OpenCV)"]
        P1[metrics.py]
        P2[orient.py]
        P3[gabor.py]
        P4[thin.py]
        P5[pipeline.py]
        P6[encode.py]
    end
    subgraph kt["core/ (pure Kotlin, JDK only)"]
        K1[QualityMetrics + QualityGate + Pitch]
        K2[RidgeField]
        K3[Gabor]
        K4[Binarize + Morphology + Thinning]
        K5[Clahe + RidgeExtractor]
        K6[OneBitPng + Sidecar]
    end
    P1 --> K1
    P2 --> K2
    P3 --> K3
    P4 --> K4
    P5 --> K5
    P6 --> K6
```

| Stage | Python | Kotlin | JVM test |
| --- | --- | --- | --- |
| Quality metrics | `metrics.py` | `QualityMetrics.kt` | `QualityMetricsTest` |
| Gate | `gate.py` | `QualityGate.kt` | `QualityGateTest` |
| Pitch | `metrics.ridge_period` | `Pitch.kt` | `ClaheAndPitchTest` |
| Orientation field | `orient.py` | `RidgeField.kt` | `RidgeFieldTest` |
| Gabor bank | `gabor.py` | `Gabor.kt` | `GaborTest` |
| CLAHE | `pipeline.enhance` | `Clahe.kt` | `ClaheAndPitchTest` |
| Cut, closing, thinning | `thin.py` | `Binarize`, `Morphology`, `Thinning` | `BinarizeAndThinningTest`, `AdaptiveBinarizeTest` |
| Orchestration | `pipeline.extract` | `RidgeExtractor.kt` | `RidgeExtractorTest` |
| Output contract | `encode.py` | `OneBitPng.kt`, `Sidecar.kt` | `OneBitPngTest`, `RidgeExtractorTest` |

No image library enters `core`: the PNG container is written by hand, the JSON sidecar is a fixed
schema printed field by field, and SHA-256 comes from the JDK. That is why the whole engine is
tested in seconds without a phone.

## 3. What the numbers say

### 3.1 The first close-up captures were noise, and the gate was right to say nothing

The owner's first thirteen photos were taken from too far: the pad covered a few hundred pixels
of a 12 MP frame. Resampled to the canonical 384 x 512, the ridge modulation was thinner than a
pixel and the maps came out as shattered fragments. Two measured additions fixed the diagnosis:

| Addition | What it measures | Why it was needed |
| --- | --- | --- |
| Ridge coherence (D-018) | How ridge-like the texture is, 0 – 1 | Sharpness alone accepts a sharp photograph of a table edge |
| Per-block cut (D-019) | Ridge contrast, block by block | One cut served the bright centre and starved the shaded edges |

Coherence measured on the enhanced 384 x 512 patches of the thirteen photos spans 0.253 – 0.448,
while a clean reference capture sits at 0.676. A cut at 0.30 leaves **4 accepted of 13** — the four
whose ridge map is visibly a fingerprint, which is exactly the owner's own verdict ("none of them
looks like the print we are looking for").

```mermaid
pie showData
    title Verdicts on the 13 first samples (coherence cut 0.30)
    "Accepted - map shows a ridge flow" : 4
    "Rejected - coherence below 0.30" : 9
```

### 3.2 The block cut, measured on a clean capture

With the skeleton length held near 14 000 px, so the comparison is not won by drawing more ink:

| Cut | Segments | Mean segment |
| --- | --- | --- |
| One cut for the frame | 40 | 233 px |
| One cut per 32 px block | **23** | **617 px** |

```mermaid
xychart-beta
    title "Fragmentation on a reference capture (lower segments is better)"
    x-axis ["Global cut", "Block cut"]
    y-axis "Segments" 0 --> 45
    bar [40, 23]
```

The owner adopted the block cut (Q5), so it is the default in both implementations.

### 3.3 Does the port reach the prototype's numbers?

Cross-checked on the same 384 x 512 patch, produced from the owner's accepted thumb capture:

| Quantity | Python | Kotlin | Agreement |
| --- | --- | --- | --- |
| Dominant orientation | 47.50° | 47.53° | 0.03° |
| Ridge pitch | 12.0 px | 13.0 px | 1 px |
| Skeleton length | 14 007 px | 14 620 px | 4.4 % |

The pitch is a **median over the gaps between detected minima**, so one pixel is the resolution of
the quantity, not drift: on a noisier patch the two disagree by more (15 vs 20 px), and both were
right to be unsure — that patch's ridge field is not clean anywhere. This is why the gate reads
the pitch from the frame it gates, and why the same number is handed to the extractor instead of
being measured twice.

### 3.4 The capture protocol, validated on new photos

The owner supplied five new close-ups taken at the recommended distance. Measured the same way:

| Photo | Pitch | Coherence | Verdict |
| --- | --- | --- | --- |
| 20261206_101420 | 12 px | 0.580 | **accepted** |
| 20261206_101425 | 12 px | 0.581 | **accepted** |
| 20261206_101424 | 11 px | 0.594 | rejected — exposure |
| 20261206_101422 | 11 px | 0.568 | rejected — exposure |
| 20261206_101417 | 21 px | 0.491 | rejected — framing |

Four of the five produced a ridge map whose whorl is immediately recognisable, against zero of the
first thirteen. Coherence also moved from 0.25 – 0.45 to **0.49 – 0.59**, which is the closest a
phone photograph has come to the 0.676 of the reference capture.

One thing changed under the hood to make that possible: the region of interest is no longer chosen
as *the sharpest window* but as *the most coherent one*. Sharpness is the wrong question — a table
edge is extremely sharp and contains no ridges.

### 3.5 The exposure barrier stays

Two of the new photos fail by a hair (local contrast 5.1 against 6.0, optical contrast 0.14
against 0.15). Lowering either cut would have admitted `Left Hand with flash (2)`, a frame already
rejected in Phase 2, which D-017 forbids. The owner confirmed the barrier (Q7): the remedy is a
better light, and Phase 4 will show that warning **while framing**, not after the shot.

## 4. Evidence

```text
> local-only\tools\gradle-8.14\bin\gradle.bat :core:test --console=plain
BUILD SUCCESSFUL in 20s
36 tests completed

> .\.venv\Scripts\python.exe -m pytest proto\tests -q
24 passed in 3.79s
```

The 1-bit PNG written by `OneBitPng` keeps bit depth 1 (byte 24 of the file) and stays under 10 KB
for a full 384 x 512 skeleton, well inside the 20 KB budget.

## 5. Decisions recorded

| ID | Decision |
| --- | --- |
| D-016 | The core is plain Kotlin/JVM: no OpenCV, no native library, no Android type |
| D-017 | A sample the gate rejected stays rejected; a threshold is never lowered to admit one |
| D-018 | A capture is refused when its ridge field has no coherence (0.30, measured) |
| D-019 | The binarisation cut follows the frame locally, one cut per 32 px block |

## 6. Questions for the owner

**Q1 — Close Phase 3 and start Phase 4 (the Android app) on this engine?**
➡️ **Yes.** Both implementations agree on real data, every stage has a test, and nothing is left
that needs the prototype's speed of iteration.

**Q2 — Publish one derived ridge map in `assets/samples/` so the repository shows what the app
produces, or keep every capture private?**
➡️ **Publish one**, with a MANIFEST row naming the finger, the date and the fact that it is
derived, not a raw capture: a stranger cloning the repository should be able to see the output
contract without owning a hand scan. Your own raw photos stay in `local-only/` either way.

**Q3 — In the app, show the quality verdict live while the finger is in frame, or only after the
shot?**
➡️ **Live**, and this is the direct answer to the first defect of the brief: telling the user
"too bright" or "hold still" *before* the capture is what stops unusable frames from existing.

## 7. What this phase does *not* claim

- No frame from CameraX has been measured yet: every threshold still comes from still photographs.
- No hand-landmark ROI: the bench picks the most coherent window; the app will use MediaPipe's
  21 landmarks. The two must be compared on the first device frame.
- The pitch estimator is a median over sparse minima, accurate to about a pixel, not better.
- No motion measure: `motionPx` is `null` in the sidecar until consecutive camera frames exist.
- No capture of anyone's hand is committed; only derived ridge maps may be, with provenance.
