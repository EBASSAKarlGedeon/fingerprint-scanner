# Decision log

One entry per settled decision. Format: id — title, date, status, decision, why, rejected
alternatives. Status is `settled` (owner agreed), `assumed` (engineer's reasoned default,
awaiting review) or `superseded by D-0NN`.

---

## D-001 — English everywhere, documentation in two languages
**2026-12-04 · settled · owner**

Code, identifiers, comments, commit messages, branch and tag names are English. Documentation
exists as an English file plus a `*.fr.md` French mirror, kept in sync in the same commit.

*Why* — English keeps the repository portable and the commit history standard; French keeps
review comfortable for the owner.
*Rejected* — everything in French (unreadable for contributors, breaks convention); English
only (slower review for the person who actually validates the work).

## D-002 — Trunk-based development, no pull requests
**2026-12-04 · settled · owner**

Single branch `main`. Conventional commits, one verified idea per commit, pushed immediately.
No feature branches, no force-push. Tag `phase-N` at every phase close.

*Why* — solo project, review happens through `Phase-N.md`, ceremony without a second reviewer
is pure latency.
*Rejected* — GitFlow/PR flow (no reviewer, adds waiting); squash-merging (destroys the
readable granular history this workflow depends on).

## D-003 — Decisions are grilled, never guessed
**2026-12-04 · settled · owner**

Every decision that changes behaviour, scope, output format or cost goes to the owner in
numbered rounds, each question carrying a recommendation. Settled decisions are recorded here
before the dependent code is written.

*Why* — the owner is the product owner; silent assumptions are the most expensive defect class
in an agent-driven project.
*Rejected* — deciding alone and reporting afterwards (unaccountable, hard to audit).

## D-004 — Explicit Definition of Done
**2026-12-04 · settled · owner**

A task is done only when it compiles, is verified by a reproducible command, is documented,
is reported in the phase file, and is pushed.

*Rejected* — "works on my machine" demos (not reproducible, not reviewable).

## D-005 — Android native: Kotlin, Compose, CameraX
**2026-12-04 · settled · owner**

Stack: Kotlin, Jetpack Compose, CameraX, MediaPipe Tasks Vision for hand landmarks. Target:
physical Android phone over USB debugging.

*Why* — the machine is Windows with no macOS, so iOS is out of scope. Flutter is not installed
and gives weaker control over camera buffers and pixel access, which is the core of this app.
*Rejected* — Flutter (heavier, worse pixel access, no iOS build host anyway); React Native
(same, plus a bridge for image data); Python/Kivy (not viable on device).

## D-006 — Monorepo layout
**2026-12-04 · settled · owner**

`app/`, `core/`, `proto/`, `docs/`, `tools/`, `assets/samples/`, `local-only/`.

*Why* — algorithm research, the JVM engine and the Android shell share one history; a
multi-repo split would force dependency choreography for a single-deliverable project.

## D-007 — Python prototype before Kotlin
**2026-12-04 · settled · owner**

Ridge extraction is designed and measured in `proto/` on fixed images, then ported to
`core/`.

*Why* — a pipeline iteration is seconds in Python and a build cycle in Kotlin; the parameter
search (CLAHE clip, Gabor frequencies, thresholds) needs dozens of iterations per image.
*Rejected* — writing the algorithm directly in Kotlin (10× slower to explore, and design
mistakes get baked into app code).

## D-008 — Documentation set, Mermaid diagrams, phase reports at the root
**2026-12-04 · settled · owner**

`README`, `WORKFLOW`, `Architecture`, `FAQ`, `PITFALLS`, `CLAUDE`, `docs/DECISIONS`, and
`Phase-N.md` at the repository root (most visible place for review), each in English plus a
French mirror. Diagrams are Mermaid.

*Rejected* — `docs/Phase-N.md` (buried); PNG diagrams (unreviewable in a diff).

## D-009 — Biometric data policy
**2026-12-04 · settled · owner**

No third party's hand without written consent, default subject is the owner. No face, no
identifiable background, no EXIF. Raw captures stay in `local-only/` (git-ignored). Only
derived ridge maps may enter `assets/samples/`, each listed with provenance in
`assets/samples/MANIFEST.md`.

*Why* — the repository is public and fingerprints are sensitive personal data; a leaked palm
image is not recoverable, unlike a leaked password.

## D-010 — Pure-Kotlin core, OpenCV only in the prototype
**2026-12-04 · assumed · to confirm at Phase 1 review**

`core/` contains no Android and no native dependency. Image maths run on `ByteArray`/
`IntArray` planes so they are unit-testable on the JVM. OpenCV is used only in `proto/`.

*Why* — keeps tests fast and device-free, removes the Android/desktop OpenCV native conflict,
and makes thresholds reproducible in CI.
*Cost* — Gabor filtering and thinning must be written by hand (roughly 300 lines), and must
stay fast enough on a mid-range phone.
*Alternative rejected* — OpenCV Android SDK in `app/`: 150 MB of native libraries, untestable
without a device, and version conflicts with the prototype.

## D-011 — Binary models are fetched, not committed
**2026-12-04 · assumed · to confirm at Phase 1 review**

MediaPipe `.task` models and SDK archives are downloaded by script into `local-only/` and
git-ignored, with a checksum.

*Why* — the repository stays small and clonable; binaries in git cannot be diffed and are
permanently paid for in history size.

## D-012 — CI starts with the first unit test
**2026-12-04 · settled · owner**

GitHub Actions (JDK 21 + `./gradlew test`) is added once `core/` has real tests, not before.

*Why* — a CI that runs nothing is theatre; it earns its keep when there is something to
protect.
## D-013 — The ROI is the fingertip pad, scaled to the canonical ridge pitch
**2026-12-04 · settled · owner**

The region of interest is the fingertip pad, and it is cropped so that one ridge lands near
11 px once the patch is resampled to 384 x 512. The prototype finds that region by sharpness;
the app will take it from the MediaPipe landmarks in Phase 4.

*Why* — every threshold, the Gabor wavelength and the gate all assume that scale. On the
owner's photos the native pitch is 10 – 28 px, so an unscaled full-frame crop lands at 24 px
and the gate rightly rejects it (P-18).
*Cost* — a capture that is too far from the finger cannot be rescued: the app must ask for a
closer one instead of upsampling.

## D-014 — Gate thresholds are calibrated, never guessed
**2026-12-04 · settled · owner, adopted at the Phase 2 review**

Every gate threshold in `core/` traces to a measurement on real frames, recorded in the phase
report that introduced it. The Phase 2 profile (contrast 6.0, OCL 0.15, tenengrad 15) replaces
the Architecture § 5 guesses and stays provisional until a CameraX frame is measured.

*Why* — the guessed local-contrast cut of 18 rejected all 13 of the owner's readable photos.
A threshold nobody measured is a threshold that silently forbids the product.

## D-015 — Continuity comes from hysteresis and closing
**2026-12-04 · settled · owner**

The ridge map is binarised by hysteresis (upper cut = a percentile of the positive response)
and closed with a 3 x 3 square before thinning. No orientation-dependent smoothing is used.

*Why* — on the sharpest owner sample this cut the skeleton from 345 segments to 48 (mean
segment 54 px to 279 px), and it needs no guess about the rotation sign convention.
*Alternative rejected* — anisotropic smoothing along the flow field: it needs the same
orientation sign the rotation already gets wrong sometimes (P-20), and it costs more than it
bought on these samples.

## D-016 — The core module is a plain Kotlin/JVM build
**2026-12-04 · settled · agent, reversible**

One root Gradle build, a `:core` module with the Kotlin JVM plugin only, a JDK 21 toolchain and
JUnit 5. No Android plugin in `core`, ever; the `:app` module will add the Android plugin when
it exists.

*Why* — the whole point of `core` is that its tests run in two seconds on a laptop with no
emulator, no device and no SDK. Pulling in the Android plugin would make every core test need
the Android toolchain, and it would let an `android.*` import compile instead of failing.
*Cost* — camera types cannot appear in `core`; the app converts a frame to `GrayImage` at the
boundary, which is one small function and the right place for it.

## D-017 — Rejected samples stay rejected
**2026-12-04 · settled · owner**

The frames the gate rejects are not admitted later by lowering a threshold. A new threshold is
only acceptable if it still rejects them.

*Why* — admitting a blurred impression is the exact defect the app exists to prevent, and a
corpus that accepts everything stops being evidence.

## D-018 — The gate checks ridge structure, not only focus and exposure
**2026-12-05 · settled · owner**

A frame is rejected when the median coherence of its structure-tensor field is below **0.30**.
The metric joins `lapVar`, `tenengrad`, `ocl`, `contrast` and the ridge-pitch band in the
measured profile, and the refusal reads `structure: ridge coherence below 0.3`.

*Why* — the owner looked at the accepted maps and said the danger was real: two of the six did
not show a fingerprint at all. Measured on the same corpus, those two frames sit at 0.253
(`Right Thumb with flash`) and 0.267 (`Right Hand Four fingers with Flash`), every frame whose
map is readable sits at 0.31 or above, and a clean reference capture reaches 0.676. 0.30 is the
empty gap between the two populations, not a taste.
*Cost* — the corpus falls from 6 accepted frames to 4, and a faint but genuine capture could be
refused. Provisional like every other measured threshold until CameraX frames exist (D-014).

## D-019 — The binarisation cut follows the frame locally
**2026-12-05 · settled · owner**

The single global hysteresis cut is replaced by one cut per 32 px block. Each block's cut is a
percentile of its own positive response, the small grid is interpolated bilinearly to full size,
and the connectivity rule is unchanged.

*Why* — measured on a clean reference capture: with the skeleton held near 14 000 px, a global
cut leaves 40 segments of 233 px mean length, the block cut leaves 23 segments of 617 px. A real
capture always has a strong centre and faint edges, which one cut cannot serve.
*Cost* — one more tunable (the block size), and a block cut is more willing to keep noise in a
faint region, which is why it was adopted together with the coherence criterion (D-018).

## D-020 — The quality verdict is shown live, while the finger is framed
**2026-12-06 · settled · owner**

The app displays the gate's verdict continuously during framing (`too bright`, `too dark`,
`hold still`, `move closer`) instead of only after a capture is taken. A frame is still gated a
second time on the exact captured image; the live view is guidance, never the decision.

*Why* — the first defect of the brief is that capture begins without a sharpness check. Warning
before the shutter is what prevents unusable frames from existing at all.

## D-021 — One derived ridge map is published in assets/samples/
**2026-12-06 · settled · owner**

Exactly one 1-bit ridge map, derived from the owner's own thumb and named in `assets/samples/MANIFEST.md`,
is committed so the repository shows the output contract. Raw captures stay in `local-only/`.

*Why* — a reader must be able to see what the app produces without owning a hand scan. The
provenance row is what keeps this inside D-009.

## D-022 — The hand is chosen before the session, then five fingers
**2026-12-06 · settled · owner**

The app opens on a start screen with `Main droite` and `Main gauche`; the session that follows is
exactly the five fingers of the chosen hand, guided in order. One session never mixes two hands.

*Why* — "five fingers first" was already settled; asking for ten fingers in one run would force the
user to re-orient the hand halfway through and would make `captures/<sessionId>/` ambiguous.

## D-023 — The on-screen language is French
**2026-12-06 · settled · owner**

All user-facing text is French. Repository artefacts (code, docs, commit messages) stay English,
with `*.fr.md` mirrors. The gate's refusal strings stay English because they are the prototype's
and the two are compared verbatim; the screen translates them for display.

*Why* — the person holding the phone is French speaking. Translation at the edge, not in the engine,
keeps the two implementations comparable.

## D-024 — Hand landmarks come after the first run on the device
**2026-12-06 · settled · owner**

MediaPipe is not wired in yet. The region of interest is the centre 3:4 crop, and the finger is the
one the session asks for. Landmarks arrive once a real CameraX frame has been measured.

*Why* — without a device, landmark code would be unverified, and the model adds 7.7 MB that must be
fetched rather than committed (D-011). The brief's hand detection is not dropped, only sequenced.

## D-025 — The gate runs on the still image, not on the preview stream
**2026-12-06 · settled · owner**

A capture takes the sensor's still image (ImageCapture, 4:3, maximum quality), and the gate, the
extractor and the sidecar are computed on a crop of that image. The preview stream keeps exactly
two jobs: say whether something is in front of the lens, and say whether the exposure is sane.

*Why* — measured on the device: the preview stream is 720 x 540, so a 0.5 mm ridge lands at about
1.6 px there, while the 12 MP still puts it at about 9 px, inside the 8-14 px window the gate was
calibrated on (P-27). No threshold can rescue a scale the sensor did not deliver.

## D-026 — The pad is found by median coherence, landmarks come later
**2026-12-06 · settled · owner**

The still is searched for the window whose median structure-tensor coherence is highest, and the
crop width is derived so that one ridge lands near 11 px once resampled to 384 x 512 (AutoRoi).
MediaPipe hand landmarks are not wired in yet; when they arrive they refine the *location*, not the
scale, which stays a measurement.

*Why* — the crop has to be a measurement, not a guess: a centre crop of a 12 MP still is six times
too wide to show ridges at the canonical pitch. Coherence search is testable on the JVM today and
needs no model, so it can be believed before any landmark code exists.

## D-027 — Low light is met with the torch, never with a looser gate
**2026-12-06 · settled · owner**

The back camera stares at the pad and the pad blocks its light, so the app offers the camera's own
lamp and the owner's objective is a capture that works with the flash on. The gate thresholds do
not move to admit a frame that got through on light alone.

*Why* — the first device test happened at night under room light and the gate correctly refused
what it saw. A threshold lowered to make a dark frame pass would admit exactly the samples D-017
exists to refuse; lighting is a camera setting, not a quality criterion.

## D-028 — The pad search is a cascade, not a sweep of every tile
**2026-12-07 · settled · owner**

The still is searched at three sizes: a quarter-size glance over the whole frame, a half-size crop
of that answer, then one full-resolution tile that reports the coherence the caller reads. Each
stage builds its coherence field once and takes medians of that field, so no pixel is smoothed
twice. Every capture also keeps its decoded still as a PGM under `debug/`, so a measurement can be
replayed offline instead of costing another capture by hand.

*Why* — the single-level sweep took **155 s** for one capture on the device (`roi 155022 ms`,
2026-12-07): 315 overlapping 256 px tiles, each rebuilding the structure tensor. Asked of the same
pixels as a cascade, the question costs 0.5 s on the JVM. The owner picked this over waiting for
MediaPipe, because a capture that takes three minutes hides every other defect.

*Amendment (2026-12-07)* — the width derived from the pitch is capped at **650 px**, about 1.5 x the
430 px design width. The first device capture measured a 27 px pitch on a pad whose ridges were
11 px apart, and a pitch that is 2.7 x too big makes a window 2.7 x too wide, which then shows
ridges at 4 px. Past the cap the design window is kept and the gate refuses with a *scale* reason,
which the operator can act on, instead of accepting a frame nobody can read.

## D-029 — A finger is finished when its print is complete, not when one shot is accepted
**2026-12-07 · settled · owner**

A capture session takes several shots per finger until the print is covered, the way a contact
reader asks for several presses: the pad is curved, so each shot brings a different area. Progress
is tracked on a **coverage grid over the 384 x 512 patch (24 x 32 cells)**: a shot is kept only if
it adds at least **5 % new covered cells**, the finger is complete at **80 % coverage**, and a finger
is capped at **6 shots** so a session cannot loop forever. The quality gate still stands in front of
every shot; the coverage rule decides what is *kept*, not what is *admitted*. Shots are kept as a
set, each with its own PNG and provenance — no mosaic before the set proves insufficient.

*Why* — the owner's point, and the reason readers ask for several presses: the pad is curved and a
single press covers part of the print, so the unit that matters is the area accumulated, not the
perfection of one frame. Several shots also turn "this one must be sharp" into "one of these will
be", which is a much easier thing to ask of a camera held by hand.

## D-030 — MediaPipe finds the finger and seeds the search; it never decides
**2026-12-07 · settled · owner**

MediaPipe hand landmarks arrive in Phase 5, after the extraction path has been verified on the
device. They are used for three things: say **which** finger is in front of the lens, give the
finger's **axis** (hence the ridge orientation), and seed `AutoRoi` with the pad centre. The pad
centre is **not** the fingertip landmark: it sits about 1 cm back along the finger, and that offset is
**calibrated on our own accepted captures**, never guessed. The verdict on a shot stays with the
quality gate and the coverage grid, measured on the full-resolution still.

*Why* — landmarks are delivered on the 720 x 540 preview stream (P-27), which cannot carry ridge
detail; they are a good answer to "where do I look" and no answer at all to "is this sharp". Seeding
the search is exactly the fix for the defect that produced a 943 px window: the search no longer
has to guess where the pad is from scratch.

## D-031 — Sharpness is judged where the extractor looks
**2026-12-07 · settled · owner**

The gate measures its sharpness and ridge-visibility numbers (Laplacian variance, Tenengrad, local
contrast) on the **locally equalised patch** — the same image the extractor works on — while
`opticalContrast` stays on the **raw** patch, because that is the check that answers "was there
light" and D-027 wants a dark frame refused rather than equalised into acceptance. The thresholds
keep their numbers; the meaning of the quantity changed, so they will be re-derived from the
daylight captures rather than moved by hand tonight.

*Why* — on the owner's office photograph the ridge pattern is clean and every ridge is recoverable
(the extractor produced a 13 883 px skeleton and a 9.6 KB map), yet the gate called it blurred:
absolute gradients count contrast as much as focus, and this frame modulates only 2.4 grey levels
out of 255. After equalisation the same frame measures 671 / 25.2 instead of 120.6 / 11.0. A gate
whose refusal the extractor contradicts is measuring the wrong quantity.

## D-032 — The four floors are re-derived on the equalised scale
**2026-12-07 · settled · owner**

D-031 moved sharpness and ridge visibility onto the equalised patch. The numbers 120 / 15 / 6.0
were measured on raw patches, so they no longer describe the quantity the gate now computes, and
keeping them is not "keeping the thresholds": it is applying a raw-scale floor to an equalised
number. The measurement that replaces them, on 19 real captures (thumb series, both hands with
and without flash, the two office frames) with each patch also rendered at sigma 4 and sigma 6 of
defocus:

| Metric (equalised) | sharp: min .. median | defocus sigma 4: max | defocus sigma 6: max | proposed floor |
| --- | --- | --- | --- | --- |
| Laplacian variance | 193 .. 2 060 | 63.6 | 55.0 | **110** |
| Tenengrad | 15.25 .. 48.4 | 18.8 | 13.7 | **13** |
| Local contrast | 3.04 .. 9.6 | 7.2 | 5.0 | **2.5** |
| Optical contrast (raw, unchanged) | 0.06 .. 0.79 | — | — | **0.15** |

The Laplacian variance is the one metric that separates cleanly (63.6 against 193), so it carries
the sharpness verdict; Tenengrad sits just under the weakest real sample to keep its role as a
flat-region detector; local contrast does not separate defocus at all on the equalised scale and
drops to a floor that only refuses a nearly flat patch. Pitch, spread and coherence keep their
numbers: they were already measured on the equalised patch.

there would refuse the weakest third of the samples that a human can read.

*Outcome (2026-12-07)* — the owner answered yes. `MEASURED` carries 110 / 13 / 2.5 / 0.15 and the
old numbers stay in the source as `RAW_CALIBRATION`, so the paper trail still names where they came
from. The owner's office photograph, refused four times this morning, passes with a 15 577 px
skeleton. What has to replace this table next is a **daylight device capture**: the samples here
are phone photographs of a hand, not the phone looking at its own finger at 15 cm.
there would refuse the weakest third of the samples that a human can read.

## D-033 — The camera of an Android device photographs the prints; no webcam, no stand
**2026-12-07 · settled · owner**

The product photographs the prints with **the camera of an Android device**. There is no external
camera, no stand, no printed jig: the owner ruled a phone on a stand out as *deflection*, and the
webcam proposal is withdrawn.

*What the four attempts of 2026-12-07 taught us, and what is not a geometry problem* — the pad is
**not** blurred at arm's length. Measured on the owner's 12 MP still: the print reads 0.0 both on
the phone and on the owner's Camera-app photograph, while the skin beside it reads a perfectly
formed 7.0 on the phone. The print and its surrounding skin are separated by real ridges at the
right scale; they are not separated by contrast, 1 bit, or focus.

*What remains the engineer's problem* — find the print rather than the most textured patch of skin
(P-36), and make the texture that *is* there survive `CLAHE(clip 2.0, 8 x 8)` instead of being
amplified into a flat wash (P-37). Both were checked against the threshold set the gate now uses:
the left-side blur measures a Laplacian variance of 86.9 at sigma 1.5, under the floor of 110,
so it is *already* refused.

## D-034 — MediaPipe Tasks Vision finds the fingertip; the offset to the pad is calibrated, not guessed
**2026-12-07 · settled · owner**

The app adds one dependency, `com.google.mediapipe:tasks-vision:0.10.35` (with `tasks-core`), and
one binary model, `hand_landmarker.task`. Both serve D-030 and nothing else.

- **Dependency.** The Tasks Vision artifact is resolved from Google's Maven
  (`dl.google.com/android/maven2`); Maven Central does not carry it. 0.10.35 is the newest 0.10.x
  release and compiles against the wrapper; the newest overall, 1.3.0, is not adopted without the
  owner's decision.
- **Model.** `hand_landmarker.task` (float16, SHA-256 `fbc2a300…7cde1`) is git-ignored and fetched
  by `tools/fetch-models.mjs`, which checks the checksum before any download (D-011).
- **Role.** `app/.../HandFinder` returns the tip and the joint behind it for the chosen finger.
  `HandSeed.padCentre` steps back from the tip by a **required** fraction of the distal phalanx
  (tip to the joint behind it), and `AutoRoi.findNear` searches from that seed. Landmarks never decide sharpness; the gate still does.
- **Offset.** Expressed as a fraction of the phalanx, not in millimetres, so it needs no metric
  scale; no default exists in code. The fraction is measured on accepted captures, or on
  hand-annotated frames already in `local-only/`, and the measured value is then recorded here.
  Until that measurement exists, the production search stays unchanged.

*Confirmed by the owner, 2026-12-07* — the dependency `tasks-vision:0.10.35` is approved in writing,
and the offset is calibrated by **hand-annotation of existing frames** in `local-only/` (option b),
not by a guess logged on each capture. The owner also approved expressing the offset as a fraction of
the phalanx (Q3, 2026-12-07). The measured value is recorded here when it exists.

## D-035 � A guidance box around the pad, drawn from landmarks and settled by the gate
**2026-12-07 � settled � owner**

The live preview draws a box around the pad of the finger being captured, the way a camera app
draws a box around a face. It says *where the pad is*, never *whether the shot is good*: the
quality gate on the still keeps the verdict, exactly as D-020 and D-030 already rule.

- **Production.** `PadBoxes.fromLandmarks` turns the tip and the joint behind it into a square
  centred on the pad, `PadBoxes.SIDE_PER_PHALANX` (1.4) of the distal phalanx on each side, so a
  hand that comes closer carries a bigger box. It runs inside the engine; the screen only draws.
- **Preview, not the still.** Landmarks come from the analysis stream (720 x 540, D-030), at
  256 px for the interpreter, every other analysed frame. That stream cannot show ridges
  (P-27), so the box is a bearing, not a measurement.
- **No hand, no box.** A box on bare table teaches distrust (owner, Q2, 2026-12-07). Two frames
  in a row without a hand clear it; one miss does not, so it does not blink (P-08).
- **Anchored now, calibrated later.** The owner (Q1, 2026-12-07) accepted a box anchored on the
  fingertip with a **tentative** offset, 0.33 of the phalanx toward the joint, standing in until
  D-030's calibration exists. The number is a constant in one place, and changing it is a change
  of this decision, not a tweak.
- **Smoothing.** `PadBoxes.SMOOTHING` (0.3 per frame) damps landmark jitter, so the box glides
  instead of shaking. Provisional, like the ratio, until a device run says otherwise.
- **Overlay.** Painted over the preview through the preview's own output transform, never into
  the frame: a mark baked into a capture would end up in whatever the bench replays (P-35).

*Rejected* � deciding on the still and showing the box only after a capture (it would be a
replay, not a guide); drawing a measured frame outline from the coherence search on the analysis
stream (that search is the still's job, and it costs 0.5 s on the JVM, D-028); a separate
suppression list for landmarks that point at skin rather than a pad (D-030 already builds that
protection into the seed, and the box inherits the same anchors).
