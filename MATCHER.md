# Dactyl Matcher

The first milestone is offline verification of one live finger against the same finger on a selected profile. Identification across local profiles and duplicate detection during enrollment follow once verification works. Live capture is the initial input. Image import is deferred. Existing profiles should be reusable where their saved data supports reliable template extraction.

## SDK investigation

- The current scanner seam already invokes `MatchSTD` with two byte buffers and compares its return value with an SDK configuration threshold in one path. This is a stronger starting point than the native declaration alone. Confirm buffer formats, initialization, error codes, and score semantics before exposing a decision. See [scanner matching calls](ifing/seam-patches/e2/f.smali#L2246) and [threshold handling](ifing/seam-patches/e2/f.smali#L2456).
- `MTE_Match` takes native handles. Keep those within the existing SDK session and investigate `MatchSTD` first for comparisons against saved profiles.
- The current AUTO save path passes fresh JPEG bytes to the existing record writer. A successful capture verdict does not establish that a reusable template was persisted alongside the image. Audit manual and AUTO saves separately, including profiles configured for JPG and WSQ. See [AUTO save path](ifing/app/src/main/java/com/dactyl/scanner/DactylSequence.java#L2002).

## First prototype

1. Trace the SDK path that produces each comparison buffer. Determine whether a stored capture can feed that path in airplane mode. If an existing profile cannot supply a usable reference, prompt for a fresh enrollment of that finger and preserve the existing image.
2. Add a development-only flow to select a profile and finger, capture a probe, and compare it in memory. Keep the probe separate from enrollment so verification cannot overwrite a print. Report match, no match, please rescan, or matcher unavailable as separate outcomes.
3. Verify on the phone with consenting test participants. Compare repeated captures of the same finger, other fingers, and the same finger position from different people. Include legacy profiles, poor captures, cancellation, and airplane mode. Record aggregate results without saving biometric samples to the repository or logging their contents.
4. Add the production UI and app-private encrypted template storage once the input contract and offline behavior are confirmed. Version stored templates by engine and format, and tie them to profile deletion.

## Later milestones

- Duplicate detection reuses the gallery search before enrollment is committed. Present candidates for review and keep existing profiles intact.
- Establish the operating threshold with genuine and impostor comparisons on representative contactless captures. Measure false accepts and false rejects before making accuracy claims.

## Prototype implementation

Open a saved profile, tap **Matcher**, select an enrolled finger, and scan that same finger. The prototype reads the encrypted image through the existing profile store and compares it to the verified live capture in memory with SourceAFIS 3.14.2 on Android 7.0 or later. The capture result is handled separately from enrollment. The library's default image resolution and trial score threshold are provisional for Dactyl contactless imagery.

## Result history and diagnostics

### Searching profiles (1:N)

From any profile grid, tap **Matcher → Search profiles** and choose the finger
you will present. Dactyl captures once and compares the selected finger across
local profiles. Primary and backup prints use the same reader as 1:1
verification. Profiles without a usable saved print for that finger are skipped.

The result shows the number of profiles compared, the best score when available,
and up to five candidates at or above 40 in descending score order. When more
than one profile reaches 40, the result reports multiple possible matches.
An empty or unreadable reference set receives its own outcome. Search results
appear in **Recent results** alongside 1:1 attempts. Captures and templates
are processed in memory. The search does not enroll or overwrite fingerprints.

### Reading results

Each result shows the saved profile, selected finger, outcome, score, trial threshold, and attempt ID. The selected finger is the reference and camera guide. For a wrong-finger control, record separately which finger the tester actually presented.

The camera timestamps show when the camera first resumed and when the app received its result. The result also shows the reference file's modification time, whether it was the primary copy or backup, and any failure stage.

Both Matcher modes record the first camera draw in which the moving tracking
overlay is visible. Results report its timing relative to the first shutter,
or indicate when the overlay or shutter was not observed. Both Matcher modes
require a recent SDK tracking update before arming capture. The app applies
the same gate to manual finger capture, AUTO, and palm capture. The log records
when capture waits for tracking and when it is allowed. Overlay draw timing is
recorded separately so it can be compared with the SDK signal.

Open **Matcher → Recent results** to review the last 25 attempts, including canceled and failed attempts. History stores result text and scores locally in app-private preferences. Fingerprint images and templates are excluded, and results from earlier builds are unavailable in this list.

When reporting a problem, include the attempt ID, the finger presented, whether the reference was recently enrolled, and the visible result. The Android log tag DactylMatcher shows events for the same attempt ID without logging the profile name or biometric contents.

## Camera guidance trial

In one four-scan trial, an experienced operator reached the camera result in about 7–9 seconds per attempt. A new operator took about 64 seconds. The timings include placement and capture processing, so they cannot isolate the time spent focusing.

The camera already requests autofocus. The first usability change gives explicit instructions to face the fingertip pad toward the camera, center it, hold still, and move closer or farther when prompted. It also suggests even lighting after an image-quality warning. Autofocus behavior and the match threshold of 40 are unchanged. Compare camera times and note which prompts are visible on repeated attempts before considering a manual refocus control.
