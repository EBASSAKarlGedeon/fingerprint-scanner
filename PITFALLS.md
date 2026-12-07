# PITFALLS

Traps already identified or hit. Each entry: symptom, cause, countermeasure, and how to verify
the countermeasure works. Add an entry the moment an hour is lost to something.

---

## P-01 — Autofocus is still hunting when the frame looks sharp

**Symptom** — the first capture of a session is systematically blurred, later ones are fine.
**Cause** — CameraX triggers AF on subject change; the gate samples a frame from the middle of
the hunt, and at mid-hunt the image is momentarily ordered enough to pass a naive metric.
**Countermeasure** — read the AF state; accept only `FOCUSED`, and require *two* consecutive
gate passes ~100 ms apart. Lock focus (`FOCUS_MODE_LOCKED`) once a finger has been accepted.
**Verify** — 20 consecutive captures from a cold camera: no blurred file in the output folder.

## P-02 — Defocus and motion blur are indistinguishable in one frame

**Symptom** — a capture passes the sharpness gate yet the ridges are smeared.
**Cause** — Laplacian variance measures *blur*, not its direction. Motion blur along the ridge
direction can even raise local contrast.
**Countermeasure** — add the inter-frame displacement check (Architecture.md § 5) and require a
still period of ≥ 200 ms before accepting; keep exposure short (cap `SENSOR_EXPOSURE`, raise ISO
instead).
**Verify** — capture while deliberately sliding the hand: the gate must reject 100 %.

## P-03 — Specular highlight cuts the ridge field in half

**Symptom** — a bright saturated patch, ridges vanish inside it, the skeleton has a hole.
**Cause** — the phone's LED or a room light reflects off the skin at the incident angle.
**Countermeasure** — reject frames whose ROI contains clipped pixels (> 1 % at 250/255); ask the
operator to tilt the hand slightly. Diffuse light beats direct light.
**Verify** — capture under direct light on purpose: the gate must reject and the hint must show.

## P-04 — Wet or dry skin changes the ridge appearance completely

**Symptom** — the pipeline works on the owner's hand and fails on another person's.
**Cause** — ridge *valleys* are what reflect light; wet skin fills them, so ridges merge into a
smooth surface with no contrast.
**Countermeasure** — make ridge contrast a gate, not an assumption; keep the CLAHE clip low
enough not to amplify noise on dry skin.
**Verify** — run the sample set with wet and dry hands; the contrast distributions must stay
above the threshold, or the threshold moves.

## P-05 — CLAHE amplifies noise where there are no ridges

**Symptom** — a genuinely blank region produces convincing-looking ridges.
**Cause** — adaptive equalisation has no notion of signal; it stretches noise to full contrast.
**Countermeasure** — always score orientation certainty (OCL) *after* enhancement and reject
incoherent structure; never accept on contrast alone.
**Verify** — feed pure noise: the pipeline must reject, not produce a plausible ridge map.

## P-06 — Binarisation before enhancement destroys low-contrast ridges

**Symptom** — ridges appear broken into dashes; the skeleton is fragmented.
**Cause** — a global threshold on the raw grey image cuts through the ridge modulation.
**Countermeasure** — enhance first (Gabor), then threshold locally per block with a floor on
block contrast; skip blocks that fail the floor instead of inventing ridges there.
**Verify** — a synthetic image with 15 grey-level ridge contrast must survive to the skeleton.

## P-07 — Thinning creates spurs and false minutiae

**Symptom** — a skeleton with hair-like branches; every branch is a fake minutia.
**Cause** — noise in the mask produces small protrusions that thinning preserves.
**Countermeasure** — prune spurs shorter than N pixels, keep only the largest connected
component, median-filter the mask before thinning.
**Verify** — count skeleton endpoints on a synthetic ridge grid: bounded and stable across runs.

## P-08 — Landmarks jitter and the ROI jumps

**Symptom** — the guidance box vibrates; the crop is sometimes offset by a third of a finger.
**Cause** — per-frame MediaPipe landmarks are noisy by a few pixels, amplified by projection.
**Countermeasure** — smooth landmarks over time (One Euro filter, or exponential smoothing with
α ≈ 0.3) and crop with a small margin; the coverage check then guards the result.
**Verify** — log ROI corner displacement over 100 static frames: standard deviation < 2 px.

## P-09 — YUV plane stride corrupts the image

**Symptom** — slanted green/red bands, or the image looks shifted a few pixels per row.
**Cause** — `ImageProxy` planes have a `rowStride` larger than the width; copying `width` bytes
per row assumes otherwise.
**Countermeasure** — copy row by row respecting `rowStride` and `pixelStride`, and unit-test the
converter on a synthetic plane with a padded stride.
**Verify** — conversion test with stride = width + 32 must produce a clean image.

## P-10 — Front camera mirroring puts the ROI in the wrong place

**Symptom** — the guidance box is on the right finger but appears mirrored.
**Cause** — front-camera frames are mirrored and often rotated; landmarks live in the
*unmirrored* buffer coordinate space.
**Countermeasure** — pick one coordinate space (the sensor buffer), map to display at the last
moment, and test the four rotation cases explicitly.
**Verify** — instrumented test on both cameras with a known target position.

## P-11 — Full-resolution Bitmap allocation kills the app

**Symptom** — `OutOfMemoryError` on a 48 MP phone right after the first capture.
**Cause** — a 4000×3000 ARGB `Bitmap` is 48 MB, and three copies in flight exceed the heap.
**Countermeasure** — process the Y plane as a grey `ByteArray`, crop *before* any conversion, and
never hold more than one downscaled `Bitmap` for display.
**Verify** — capture 10 fingers in a row while watching `adb shell dumpsys meminfo`.

## P-12 — Android and desktop OpenCV cannot coexist

**Symptom** — `UnsatisfiedLinkError` when a JVM test touches code that pulled the Android AAR.
**Cause** — one artifact, two native ABIs; the test JVM loads the desktop one.
**Countermeasure** — this is why `core` is pure Kotlin (D-010). OpenCV stays in `proto/`.
**Verify** — the `core` module declares no native dependency in `build.gradle.kts`.

## P-13 — "It works on the emulator" is not a result

**Symptom** — thresholds tuned on the emulator reject every real capture, or the reverse.
**Cause** — the emulator's camera is a synthetic scene with different noise, focus and
resolution.
**Countermeasure** — calibrate thresholds on the target phone only; the emulator is for UI
layout, never for quality metrics.
**Verify** — thresholds recorded in the phase file, captured on the named device model.

## P-14 — Storing a fingerprint image like any other photo

**Symptom** — captures end up in the gallery, in a cloud backup, or in a git commit.
**Cause** — default Android storage is shared and auto-backed-up.
**Countermeasure** — write to app-private storage, opt that directory out of backup, keep
`local-only/` git-ignored (WORKFLOW.md § 9).
**Verify** — `adb shell run-as <pkg> ls files/` shows the captures; the gallery and Drive do not.

## P-15 — Gradle and JDK version drift

**Symptom** — `Unsupported class file major version`, or the build silently uses another JDK.
**Cause** — Android Gradle Plugin pinned to a version that does not support JDK 21, or
`JAVA_HOME` pointing at a stale install.
**Countermeasure** — pin AGP and the Gradle wrapper together, document the required JDK (21) in
`CLAUDE.md`, always use the wrapper (`.\\gradlew`), never a system Gradle.
**Verify** — `./gradlew --version` prints the expected Gradle *and* JVM.

## P-16 — SDK manager silently accepts nothing

**Symptom** — `sdkmanager` exits 0 but `platform-tools` is missing.
**Cause** — licence prompts consuming the piped answers, or `--sdk_root` omitted so packages land
in a stray directory.
**Countermeasure** — run `--licenses` first with a long answer pipe, always pass `--sdk_root`,
then assert the binaries exist.
**Verify** — `tools/setup-android-sdk.ps1` ends by printing `adb version`.

## P-17 — sdkmanager stalls and reports nothing

**Symptom** — `sdkmanager "build-tools;35.0.0"` prints *Loading local repository…* and never
finishes; its temp file stops growing while the TCP connection stays `Established`.
**Cause** — the Java downloader drops a stalled TLS stream without surfacing an error.
**Countermeasure** — kill it, fetch the three archives listed in
`https://dl.google.com/android/repository/repository2-3.xml` with `tools/download.mjs`, verify
each SHA-1 against that manifest, extract them by hand, and keep using
`tools/setup-android-sdk.ps1 -CmdToolsZip <zip>` for the command-line tools.
**Verify** — `adb version` prints `1.0.41`, `aapt2 version` prints `2.19-…`, and
`platforms/android-35/android.jar` exists.

## P-18 — A spectral ridge-pitch estimator is biased by the shading

**Symptom** — a block FFT over a real fingertip reports a pitch of 17 – 18 px where counting
the ridges by eye gives 10 – 13 px, and it reports the same value whatever the crop size.
**Cause** — on a real finger the pad shading and the JPEG ringing carry more energy than the
ridges. The peak of the radial profile lands on the lowest frequency of the search band, so
the value is a measure of the background, not of the ridges.
**Countermeasure** — high-pass the frame before the FFT, rotate it so the ridges are axis
aligned, and count peak-to-peak spacing on the averaged scan line instead of reading a
spectrum. Scan both axes and keep the more regular one: which axis ends up across the ridges
depends on a rotation sign convention.
**Verify** — `ridge_period` returns 11 px on a synthetic image of period 11, and returns 0 on
the four blurred owner photos instead of a plausible-looking 17.

## P-19 — A one-pixel gap survives an elliptical closing

**Symptom** — `MORPH_CLOSE` with a 3 x 3 ellipse leaves a one-pixel break in a ridge intact.
**Cause** — the ellipse 3 x 3 kernel is a cross. Its dilation adds the two pixels that fill the
gap, then its erosion removes them again because their vertical neighbours are still zero.
**Countermeasure** — close with `MORPH_RECT` 3 x 3; the square dilation fills a full block, so
the erosion keeps the bridging pixel.
**Verify** — `close_gaps` on a line broken between columns 17 and 19 must put column 18 back
to 1.

## P-20 — A percentile taken over the whole frame follows the background

**Symptom** — a hysteresis cut built on `np.percentile(response, 88)` keeps every pixel of a
mostly-empty frame, or drops a whole faint ridge on a frame with little skin in view.
**Cause** — a Gabor response is half negative; a percentile over the full map slides with how
much of the frame happens to be ridge, valley or background.
**Countermeasure** — take the upper cut from the *positive* response only, so the threshold
has the same meaning on every frame.
**Verify** — the hysteresis unit test: a faint run touching a strong one is kept, a faint
isolated speck is dropped.

## P-21 — A Gabor "angle" can mean the flow or the gradient

**Symptom** — porting the bank to Kotlin returned 135 degrees for ridges that run at 45 degrees;
the prototype looked right only because nothing ever read its angle map.
**Cause** — `proto/gabor.py` documents its argument as the flow direction, but its wave varies
along `x cos(theta) + y sin(theta)`, which makes the stripes run *perpendicular* to `theta`.
The response magnitude, which is all the pipeline used, cannot see the difference.
**Countermeasure** — decide the convention once and state it: an angle always means the flow
direction, the direction a ridge runs in, the same one `dominant_orientation` reports. The
Kotlin kernel therefore builds its wave on `angleDeg - 90`.
**Verify** — `GaborTest` asserts the bank picks 45 degrees on ridges at 45 degrees, and
`RidgeFieldTest` asserts the flow field does the same.

## P-22 — Spur pruning keeps the pixel that touches the junction

**Symptom** — after pruning, one pixel of the deleted spur is still there, so a skeleton looks
like it ends in a tiny hook.
**Cause** — a pixel that sits diagonally next to a straight line already has three set
neighbours, so the walk sees a junction *one pixel before* the geometric crossing and keeps the
last pixel of the branch.
**Countermeasure** — accept it and document it: one pixel is not a branch, and removing it would
mean deleting a pixel that may itself be part of another line. Endpoint counts and segment
lengths are unaffected at the scale that matters.
**Verify** — `BinarizeAndThinningTest` asserts the spur is gone, the pixel adjacent to the
junction stays, and the 50-pixel line is untouched.

## P-23 — Guiding the filter with a smoothed orientation field breaks the ridges

**Symptom** — replacing the Gabor bank by "pick the kernel that matches the local, smoothed
orientation" made the ridge map noticeably worse: 170 skeleton segments with a 67 px mean length
where the bank produced 41 segments at 244 px, on the same frame and the same cut.
**Cause** — the bank keeps the strongest answer per pixel, and in a faint region the winner is at
least the direction of the local texture. A guided filter has no such freedom: wherever the
smoothed field disagrees with the texture by a few degrees the response collapses and the ridge
is cut. Smoothing the field first guarantees continuity of the *estimate*, not of the ridge.
**Countermeasure** — keep the bank. Improve continuity through the cut, which is what D-019
proposes, and through the gate, which refuses frames where the field has no coherence at all
(D-018).
**Verify** — the measurement above is reproducible with `apply_bank` versus a guided pass on the
same patch; `test_hysteresis_fragments_the_skeleton_less_than_a_plain_cut` keeps the bank honest.

## P-24 — Blurring the local cut map bleeds the strong regions into the faint ones

**Symptom** — the block cut behaved exactly like the global cut on a frame with a strong left
half and a faint right half: nothing survived on the faint side, even though each of its blocks
had plenty of positive response.
**Cause** — the cut map was computed per block and then blurred at full size with a sigma of
24 px. A Gaussian of that width carries the strong half's cut (four times higher) across a
hundred pixels, so the faint half was thresholded against a value its pixels could never reach.
**Countermeasure** — treat the cuts as a coarse grid and *interpolate* it (bilinear) to full
size. Bilinear interpolation can only mix neighbouring blocks, so a seam disappears without a
distant region's cut travelling anywhere.
**Verify** — `AdaptiveBinarizeTest` on a frame whose right half is four times fainter asserts the
faint half survives, and that the strong half keeps more than 85 % of its pixels.

## P-25 — A pitch measured through the wrong rotation is too large, and a local prominence accepts noise

**Symptom** — the Kotlin port measured a 13 px pitch where the prototype said 12, then 20 px on
another patch, while both implementations agreed on synthetic stripes.
**Cause** — two independent mistakes in the same function. The content has to turn by *minus* the
flow angle to bring the ridges onto an axis; turning it by *plus* that angle leaves them at
`2 × angle`, and the spacing then reads `pitch / cos(2 × angle)`. Separately, prominence measured
inside a window of a few pixels around a minimum is not prominence at all: on a real pad the
profile wiggles every couple of pixels, so noise passed the test and the median gap collapsed.
**Countermeasure** — rotate by `-angle`, and measure prominence the way `scipy.signal.find_peaks`
does: walk out of the valley while the profile stays above the minimum's own value, and take the
lower of the two flanking maxima minus the minimum.
**Verify** — synthetic stripes at 11 px are measured at 11 px for tilts of 0°, 15°, 30°, 45° and
60°; on a real accepted patch the two implementations agree within one pixel.

## P-26 — A camera frame is landscape, and a live patch that is not 384 x 512 measures nothing

**Symptom** — on the phone, the live verdict said *no periodic structure found* (pitch 0.0) while
coherence read 0.81, sharpness 1242 and contrast 15.9. The same numbers in the prototype usually
mean a good pad.
**Cause** — two scale mistakes stacked. `ImageProxy` hands back a landscape Y plane even when the
phone is held in portrait, so the centre crop was a horizontal band rather than the pad on screen.
And the live loop measured a quarter-resolution frame without resizing it to the canonical
384 x 512, so the ridge period it was looking for (8-14 px) belonged to a scale that frame did not
have. Dumped to disk, that patch was 180 x 135 — the pad's ridges sat around 2-4 px.
**Countermeasure** — rotate the plane by `imageInfo.rotationDegrees` before cropping, and bring
every patch that is measured to 384 x 512, live loop included. A patch measured at another scale
has no comparable pitch at all.
**Verify** — `GrayImageTest` pins the quarter turn (a 2 x 3 sample turns into 3 x 2 with the
top-left corner moved to the top-right); `CaptureEngine` resizes the live patch exactly like the
captured one, so the on-screen numbers and the gate talk about the same image.

## P-27 — The analysis stream is one fifth of the still: ridges do not survive it

**Symptom** — with a real thumb in front of the phone at the recommended distance, the gate said
*no periodic structure found* — and so did the Python bench, on the very same dumped patch
(pitch 0.0 both sides, coherence 0.51). The frame was sharp (lapVar 1467) and the thumb occupied
maybe a fifth of the width of the patch.
**Cause** — arithmetic, not code. `ImageAnalysis` hands over 720 x 540 while the sensor can deliver
4000 x 3000. A 0.5 mm ridge at 15 cm projects to about 9 px on the 12 MP still and therefore about
1.6 px on the analysis stream. The 8-14 px window the gate looks for cannot exist there, whatever
the thresholds say. Upscaling to 384 x 512 does not create detail; it only relabels the scale.
**Countermeasure** — the gate and the extractor must run on the *still* capture (ImageCapture at
sensor resolution), not on the preview stream. The preview stream keeps its uses: it is fine for
"is anything in front of the lens" and exposure, and it is useless for ridge pitch.
**Verify** — the framing rule follows from the same arithmetic: to land inside 8-14 px in a 384 px
wide patch, the pad must be cropped from a window of about 430 px on the still, i.e. the pad fills
roughly half the patch. A full-frame centre crop will always be too wide.

## P-28 — A 12 MP decode on the UI thread freezes the app, and the screen lies about it
**2026-12-07**

**Symptom** — after pressing `Capturer`, the screen keeps showing the live view, the guidance text
stays where it was, and taps do nothing. No crash, no message, nothing in the app log. It reads
exactly like a dead button.

**Cause** — `ImageCapture.takePicture(executor, callback)` was given
`ContextCompat.getMainExecutor`, and the callback decoded the JPEG (48 MB as ARGB), walked 12 M
pixels, built a `FloatPlane` (another 48 MB) and ran the ROI search, all on the main thread. Android
raises `Application Not Responding`, and an app that is not responding still paints its last
surface: the preview keeps showing the last camera frame, so the UI looks alive while it is not.

**Countermeasure** — the still path runs on its own executor (`takePicture(captureExecutor, …)`),
and the grey plane is filled row by row straight into a `ByteArray`, with no `FloatPlane` for the
full frame. State is published through the `StateFlow`, which is safe from any thread.

**Verify** — `adb shell dumpsys input` lists the focused window: an `Application Not Responding`
window there is the proof of a stuck main thread, and `adb shell top` shows the app spinning.

## P-29 — An adb tap that does nothing may be a dozing phone, not a broken button
**2026-12-07**

**Symptom** — `adb shell input tap` reports success, the screenshot still shows the app, and no
button reacts. It looks identical to P-28.

**Cause** — the device had gone back to sleep under the keyguard:
`adb shell dumpsys power` said `mWakefulness=Dozing` and `dumpsys window` said
`isKeyguardShowing=true`. Injected touches are dropped while the keyguard is up, and a screenshot
can still show the last drawn frame.

**Countermeasure** — before trusting any automated tap, check the power state and wake the phone
(`adb shell input keyevent 224`), then unlock it by hand: a PIN cannot be injected. Keep it awake
with `adb shell svc power stayon true` during a test run.

## P-30 — Scoring overlapping tiles rebuilds the tensor, and that is where the time goes
**2026-12-07**

**Symptom** — one capture took a little over three minutes: the log said
`capture 3000x4000 decode 1459 ms roi 155022 ms extract 3865 ms`. The search for the pad, not the
ridge extraction, was the whole cost.

**Cause** — the search scored every 256 px tile of the still with a 50 % overlap (315 tiles) and
ran `structureTensor` on each one. The tensor smooths three gradient products with a Gaussian, so
neighbouring tiles repeat the same smoothing on the same pixels: the work grows with the *number of
tiles*, not with the number of pixels. Two things made it worse: the search resampled the frame to
honour a 3000 px cap, a 587 ms bilinear pass for nothing on a 4000 px still, and each tile sorted
its whole coherence window to take a median.

**Countermeasure** — search in a cascade (D-028): one coherence field for a quarter-size copy of
the whole frame, one for a half-size crop of the answer, one full-resolution tile for the reported
number. Take medians from a subsampled grid instead of sorting the window, skip the orientation
field when only coherence is wanted, and raise the size cap so a 12 MP still is not resampled at
all. 14.3 s → 0.48 s on the JVM for the same frame and the same answer.

**Verify** — `AutoRoiBenchTest` (temporary) timed the old and the new path on a synthetic 12 MP
frame; on the device, the same log line must now show `roi` in the low seconds.
## P-31 — Absolute gradients call a faint ridge pattern "blurred"
**2026-12-07**

**Symptom** — the owner's office photo is refused with "image floue (nettete globale)" while the
ridge arch is plainly there and, with the gate bypassed, extracts to a clean 13 883 px map.

**Cause** — Laplacian variance and Tenengrad are sums of squared grey-level differences, so they
measure contrast as much as focus: this frame modulates 2.4 levels out of 255 and scored 11.0
against a floor of 15.0, while a defocused frame of the same pad can score higher if it is better
lit.

**Countermeasure** — measure sharpness and ridge visibility on the same locally equalised patch
the extractor uses (D-031), and keep the "was there light" check (optical contrast) on the raw
patch so a dark frame is still refused instead of amplified into acceptance. The clip limit of
CLAHE is what stops the equalisation from rescuing real defocus — 30 rounds of a 3 x 3 box
(sigma about 4.5 px) is still refused.

**Verify** — `CaptureProcessorTest` asserts which patch each number comes from, and that a
properly defocused pad is still refused.

## P-32 — A pitch measured on a crease becomes a window three times too wide
**2026-12-07**

**Symptom** — the app kept a 943 x 1257 px window on a pad whose ridges were 11 px apart, so after
resampling the ridges were 4 px apart and the gate refused the frame for having no ridges.

**Cause** — the crop width is *derived* from the measured ridge pitch: `384 * pitch / 11`. The
probe sat on the edge of the pad, the measurer locked onto a skin crease at 27 px, and the window
grew with the error. A derived value inherits every error of its input.

**Countermeasure** — cap the derived width at 650 px (1.5 x the 430 px design target); past the
cap keep the design window and let the gate refuse with a *scale* reason, which the operator can
act on ("reculez"), instead of accepting a frame nobody can read. The multiscale search also
lands the probe on the pad rather than near its edge (P-30), which is the real cure.
## P-33 — A metric ported with another kernel is another metric
**2026-12-07**

**Symptom** — the Kotlin gate refused nearly every frame on Laplacian variance, including frames
the prototype accepted, while the prototype's own number for the same patch passed its floor.

**Cause** — `proto/metrics.py` calls `cv2.Laplacian(ksize=3)` (kernel `[[2,0,2],[0,-8,0],[2,0,2]]`)
and the ported Kotlin carried the four-neighbour kernel (`-4` centre). On the same patch the two
read **70.5 and 650.5**: a factor of **9.11**. The calibrated floor of 120 was thus an effective
floor of about 1 093 in the units the gate was actually computing.

**Countermeasure** — port the kernel, not the idea, and pin the produced number against a value
measured with the reference implementation (the test asserts 2 866.215 and 163.198 on a synthetic
pad). A threshold and a metric are one indivisible pair.
## P-34 — Every attempt is extracted and written before it is judged
**2026-12-07**

**Symptom** — three committed attempts cost `extract` 1 650, 2 176 and 2 198 ms for a payload of
none, because all three were refused.

**Cause** — `CaptureEngine` calls `RidgeExtractor` before `QualityGate`: the gate inherits the
extractor's pitch and coherence, so the order looked natural. It means a full Gabor bank, a
binarisation, a thinning and a 1-bit PNG are paid for on a frame nobody will keep, on the
operator's time, every time.

**Countermeasure** — judge first with what is already computed (sharpness, light, the pitch and
the coherence the search and the tensor produce), and extract only on acceptance. A refusal should
cost the search plus a few metrics, nothing more.

## P-35 — A frame kept for the bench carries the UI text, not the verdict
**2026-12-07**

**Symptom** — the frame beside the still holds `aperçu : net 0 · tén 0 · ocl 0.33 · contr 0.0`:
an on-screen line captured before the numbers were copied into the snapshot, so it says nothing
about the capture it belongs to.

**Cause** — `keepStill` reads the screen state, and the screen state publishes before the
measurement.

**Countermeasure** — write the verdict with the frame: every reason, in the order the gate emits
them, plus the numbers the gate actually decided on.

## P-36 — The search answers "most coherent", and a knuckle is more coherent than a pad
**2026-12-07**

**Symptom** — on a 12 MP still whose pad carries a textbook arch, the crop landed on skin beside
the finger, twice, and once on the frame's top-left corner when no tile cleared the threshold.

**Cause** — ridge flow is what the structure tensor likes, and on a desk-lit finger the knuckle
folds are dark and sharp while the pad is a pale wash: coherence 0.54 for skin fold, and a
quarter-size glance that sees neither finds nothing at all.

**Countermeasure** — decide after the owner's structural question (D-033): the camera is what
sees the ridges, so the frame should not have to choose between a pad and a knuckle. Until then,
the measured coherence is reported with the refusal instead of being trusted silently.
## P-37 — On our own capture, the print survives the CLAHE; on the skin it becomes a wash
**2026-12-07**

**Symptom** — on the strongest device still, a window placed by hand on the finger tip shows a
complete, readable ridge arch after equalisation while every patch the search chose is a flat
grey wash (3.6 grey levels of spread on 255).

**Cause** — the equalisation is tuned for a patch that is *mostly* pad: clip 2.0 with 8 x 8 tiles
amplifies an almost uniform region into grain and flattens the contrast it was meant to open. A
patch of skin therefore looks like a washed-out pad, which is why a knuckle beat a print (P-36).

**Countermeasure** — measure the texture *before* equalising to find the pad (`CLAHE` preserves
relative order inside a tile, it does not invent ridges), and keep the equalisation for the
extractor. Verify the left-side blur, which visually hides the print completely, is still refused:
Laplacian variance 86.9 at sigma 1.5, under the 110 floor.

## P-38 — The landmarker reads ARGB, and the preview needs a matrix, not a hope
**2026-12-07**

**Symptom** — the first version of the guidance box (D-035) ran, drew nothing, and logged
nothing at all before the first landmark pass; the box was simply absent.

**Cause** — two separate traps, both silent. MediaPipe Tasks refuses a `Bitmap.Config.RGB_565`
that CameraX is happy to produce, so the input copy has to be ARGB (or the call throws, which
the engine catches and logs). And the box lives in the *preview* coordinates: only the
preview's `outputTransform` (a CameraX `OutputTransform`, not an `android.graphics.Matrix`)
knows where the analysis frame lands on screen once rotation and the FILL_CENTER crop are
applied. That transform exists only after the preview has streamed its first frames, so asking
for it once, in the factory, returns null forever.

**Countermeasure** — the engine publishes the transform's nine values into `UiState` as soon as
the preview reports its first `IDLE` stream state and on every bind, and the overlay simply does
not draw while they are missing. The landmark pass is logged with its duration on every run:
the phone, not the JVM, says whether 256 px every other frame is affordable.
**Verification** — `./gradlew assembleDebug` green, and the log line `landmarks <ms> box <side>`
of run `adb logcat -s FingerprintScan`. Until a device run says otherwise, the box is compiled,
not proven.

