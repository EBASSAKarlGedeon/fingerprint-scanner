# FAQ

Questions that came up for real while building this, with the answer that was given.

### Why capture finger by finger instead of one photo of the whole hand?

A single photo puts five fingers at different distances and angles. Only the fingers near the
focal plane are sharp, and the app cannot tell which ones are; it accepted the first print it
found and moved on. One finger at a time lets the app *prove* sharpness on the region that
matters before accepting anything.

### Why do blurry captures matter so much?

Blur destroys exactly the signal being extracted: ridge spacing. A mildly defocused ridge
pattern becomes a smooth grey band, and the Gabor filter then enhances noise instead of ridges.
The output looks like a fingerprint and contains none of it, which is worse than no capture.

### Why Android only, and not iOS?

The build machine is Windows; building, signing and testing an iOS app requires macOS and
Xcode. Android needs only a JDK and the command-line SDK, which is already scripted. Choosing
Android is a consequence of the environment, not a judgement on the platform.

### Can we use the phone's own fingerprint sensor instead?

No. The sensor only answers "is this one of the enrolled fingers"; it does not export an image,
and it cannot image a palm. This app needs a photograph of the skin surface, processed by our
own pipeline.

### What does "the smallest quality possible, in black and white" mean concretely?

Output is a 1-bit PNG (pure black ridges on pure white), cropped to the finger, with a budget
of 20 KB per finger. "Smallest" is bounded below by ridge countability: if the ridge period
drops under ~8 px or the ridge clarity score falls under the floor, the image is smaller and
useless, so the pipeline rejects it instead of shipping it.

### Why a Python prototype if the app is Kotlin?

Parameters (CLAHE clip, Gabor frequencies, binarisation window, thinning rules) need dozens of
iterations per image. In Python that is one second per iteration on a fixed sample; in Kotlin
it is a build cycle plus a device run. The prototype finds the numbers, the Kotlin port
executes them, and the JVM tests prove the port is faithful.

### Why not just put OpenCV in the app?

OpenCV's Android SDK is ~150 MB of native libraries, cannot run in JVM unit tests, and conflicts
with the desktop build used by the prototype. The maths we need (structure tensor, Gabor,
thinning, PNG encoding) is a few hundred lines of Kotlin and becomes testable without a phone.

### How do we know a capture is good, rather than just looking good?

Every accepted frame carries seven measured values (sharpness, edge energy, orientation
certainty, contrast, coverage, motion, ridge period) and the thresholds they were compared
against are written into the JSON next to the image. A reviewer can disagree with a threshold;
nobody has to guess why a frame was accepted.

### Where is my data stored, and does anything leave the phone?

Nothing leaves the phone. Captures go to app-private storage. This repository contains no raw
capture at all; only derived ridge maps, listed with provenance in `assets/samples/MANIFEST.md`.

### What happens if one finger cannot be captured?

The session stays on that finger and keeps showing hints. The operator can skip and retry it,
and a session with a missing finger is reported as incomplete instead of being silently
accepted as a full set.

### Why is there no app yet in Phase 1?

Phase 1 was the working rules, the documentation and the toolchain. Writing the UI before the
ridge extraction is validated would mean designing screens around an algorithm that does not
exist yet. Phase 2 produces ridge maps from sample images; the UI is designed once we know what
the operator actually has to be told.

### Is the repository really trunk-based, with no pull requests?

Yes. Solo project: the reviewer is the owner, and the review artifact is `Phase-N.md`, not a
diff approval. Every commit is verified and pushed immediately, so `main` is always the truth.
### Why is there a box around my fingertip, and why is it not exactly on the pad?

The box is guidance (D-035), the way a camera app boxes a face: it comes from the hand landmarks
and it grows and shrinks with the finger. It marks where the app thinks the pad is; it does not
mean the shot is good, and the gate still refuses a frame that is blurry, dark or too close.
For now it is anchored on the fingertip and steps a third of the phalanx toward the joint — a
provisional offset, standing in until the number is calibrated on our own captures (D-030).
