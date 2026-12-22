# Dactyl — fingerprint scanner

Android application for fingerprint and palm enrollment and capture, driven by a
hardware scanner SDK: 10 fingers + both palms, guided capture screens, and encrypted
tag records stored on device.

Dactyl was rebuilt from the shipped app binary into a fully buildable, modifiable
source tree and rebranded end-to-end as **Dactyl** (package `com.dactyl.scanner`):
1,509 Java source files plus a patched bytecode seam (10,254 classes),
merged back into a single installable APK.

## Features

- Finger and palm enrollment/capture with guided screens and live feedback
- **AUTO sequencing** — automatic advance to the next slot, skipping already-captured fingers, with an on-camera SKIP control to step past a finger without capturing it
- Four interface palettes (Azure, Ridge, Graphite, Amethyst), each in light and dark, switchable at runtime
- Settings screen: appearance, the default image format (JPG/WSQ) applied to new tags, and French/English language (following the phone's language until you choose)
- Encrypted on-device tag records, captured through the ARM64 native scanner engine

## Status

**Dactyl 1.3.0** (version code 20) is the current release.
The [Android build configuration](ifing/app/build.gradle.kts) supplies the version shown in the app menu.

### New in 1.3.0

- Profiles opens at startup. Type part of a name to filter the list. Open a profile to see its capture gallery.
- Capture starts a new profile or returns to an existing one. Switch between fingers and palms in the gallery. AUTO and Verify share one compact control, with Export in the actions menu.
- On Android 7 and later, Matcher has its own tab. Verify against a selected profile or search across profiles. Both modes run offline with the same score threshold of 40. Expand a recent result for diagnostics.
- Install the complete signed APK over the existing app to keep profiles. The Gradle-only APK lacks the scanner seam.
- Matcher includes an interactive hand selector and an accessible finger list. The print viewer groups deletion under More, and the export dialog can show or hide the password.

### New in 1.2.0

Finger and palm capture wait for recent SDK tracking, including manual
enrollment, AUTO, and both Matcher modes. Matcher results include tracking
overlay timing. The trial threshold remains 40.

### New in 1.2.0-beta.1

Open any profile and choose **Matcher → Search profiles**, then select the
finger you will scan. Dactyl compares one live scan with the corresponding
finger across saved profiles offline and ranks candidates at the trial
threshold of 40. Select a finger directly in the first Matcher dialog to
verify it against the open profile. See the [Matcher guide](MATCHER.md).

### New in 1.2.0-alpha.3

Open a saved profile, tap **Matcher**, and select an enrolled finger to
compare it with a live scan offline. Results show the score and trial threshold
of 40. **Recent results** keeps the last 25 attempts, including camera timing
and capture failures. The camera gives clearer placement and distance prompts
and keeps the **Cancel** button clear. See the [Matcher guide](MATCHER.md).

### New in 1.1.5

New profiles use the lowest available number. For example, if Dactyl0001
and Dactyl0003 exist, the next suggestion is Dactyl0002. Existing names
stay unchanged. Deleting all profiles resets numbering to Dactyl0001,
unless a leftover capture or backup still reserves that name.

### New in 1.1.4

The AUTO confirmation now replaces the grid's "Please wait" dialog while
the next finger guide opens. This keeps the finger name visible without
a second overlay dimming the screen. Grid loading continues in the background.

### New in 1.1.3

Select **Settings → AUTO camera → Keep open (experimental)** to try the
next finger in the same camera screen. The choice applies to future AUTO
runs across tasks. Each finger still gets its own SDK verification and save.
After each verified intermediate save, a full-screen checkmark shows the
next empty finger and its position. Lift your finger while the confirmation
is visible. It fades away after about 0.8 seconds. Tracking restarts in the
same camera activity. AUTO resets the finger size, initial angle and
tracking offsets for each new finger.

This fixes two problems seen after starting on a thumb. A saved middle
print could appear tilted, and a ring finger inside the guide could trigger
repeated “Too far” warnings. Existing prints are unchanged. The **AUTO ✓**
completion mark now belongs to the task that finished.

If the restart fails or no eligible frame arrives within 2.2 seconds of the restart, AUTO opens a fresh
camera at the next unsaved finger and uses fresh cameras for the rest of the run.

If the video moves but the circles stay missing, cancel and select **Restart
for each finger** before resuming AUTO. This is the default. A frame alone
cannot confirm working finger detection.

### Default behavior since 1.1.2

AUTO opens a fresh camera for each finger to restore live tracking. A short
transition covers the gallery while the next camera starts. It confirms a
successful save with a checkmark or identifies a skipped finger with an arrow.
The prompt names the next empty slot in English or French.

### Other changes since 1.0.1

- AUTO updates the guide and progress label together. The camera controls the tracking circle while it detects a finger.
- The app saves only SDK-verified captures and files each one under the correct finger.
- SKIP leaves a finger empty. Closing early can discard captures that have not finished verification.
- AUTO asks for confirmation before leaving after a capture. If a capture stalls, the controls become available again.
- Camera prompts respect the selected language, including French distance warnings and G/D hand labels.

### Using AUTO

Tap AUTO on the grid, then follow the finger named in the camera. The counter
shows the position in the full ten-finger walk. AUTO skips filled tiles.
After each capture, lift your finger and wait for the next guide.
AUTO advances after verification and saving.
**Retry** in the camera means the SDK reset the attempt. On the grid, tap a
finger label marked ▸ to retry or hold it to stop.

See [AUTO behavior and troubleshooting](AUTO-Sequence-Report.md) and the
[guide audit](AUTO-Audit.md) for the capture sequence and device checks.

### Verification

On a Galaxy S21 Ultra, AUTO completed all ten slots across several runs.
In a separate right-hand test, the thumb, index, middle and ring fingers
saved in one camera visit. The operator confirmed that the middle print
aligned with the index. A single uninterrupted ten-finger run remains
untested.

All 93 JVM tests pass. Run `python tests/jvm/run.py` from the repository
root to repeat them. The tests simulate the Android camera and SDK.
Live tracking and image quality require a physical device. The test APK
uses a local debug signing key.

## Repository map

| File | What it is |
| --- | --- |
| [`ifing/README.md`](ifing/README.md) | Technical overview: source layout and where to find things |
| [`ifing/TOOLING.md`](ifing/TOOLING.md) | Complete build and verification handbook |
| [`ifing/REPORT.md`](ifing/REPORT.md) | Reconstruction report: fidelity, coverage, open questions |
| [`ANDROID-RE-GUIDE.md`](ANDROID-RE-GUIDE.md) | The reverse-engineering method used for the rebuild |

## Building

Requires JDK 17+ (tested with 21) and Android SDK platform 36 / build-tools 35.0.0.
The exact sequence — Gradle tree build, seam assembly, splice into one APK — is in
[`ifing/TOOLING.md`](ifing/TOOLING.md) (quick start), with background in
[`ifing/README.md`](ifing/README.md).
