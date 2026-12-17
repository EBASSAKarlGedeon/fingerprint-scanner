# Dactyl — fingerprint scanner

Android application for fingerprint and palm enrollment and capture, driven by a
hardware scanner SDK: 10 fingers + both palms, guided capture screens, and encrypted
tag records stored on device.

Dactyl was rebuilt from the shipped app binary into a fully buildable, modifiable
source tree and rebranded end-to-end as **Dactyl** (package `com.dactyl.scanner`):
roughly 1,664 readable Java classes plus the original bytecode seam (10,254 classes),
merged back into a single installable APK.

## Features

- Finger and palm enrollment/capture with guided screens and live feedback
- **AUTO sequencing** — automatic advance to the next slot, skipping already-captured fingers, with an on-camera SKIP control to step past a finger without capturing it
- Four interface palettes (Azure, Ridge, Graphite, Amethyst), each in light and dark, switchable at runtime
- Settings screen: appearance, the default image format (JPG/WSQ) applied to new tags, and French/English language (following the phone's language until you choose)
- Encrypted on-device tag records, captured through the ARM64 native scanner engine

## Status

**Dactyl 1.1.1** (version code 5) is the current build on the `release` branch.
The [Android build configuration](ifing/app/build.gradle.kts) supplies the version shown in the app menu.

### Changes since 1.0.1

- AUTO adjusts the guide to each queued finger and keeps the tracking circle visible during capture.
- The app saves only SDK-verified captures and files each one under the correct finger.
- Skipping a finger or closing the camera preserves verified captures. After a failed session, AUTO restarts at the first queued finger.
- AUTO asks for confirmation before leaving after a capture. If a capture stalls, the controls become available again.
- Camera prompts respect the selected language, including French distance warnings and G/D hand labels.

### Verification

The project has previously been tested on a Samsung Galaxy S21 Ultra (SM-G998U, Android 15).
Run `python tests/jvm/run.py` from the repository root to check capture behavior against the Android model.
Demo builds are signed with a local debug key; full end-to-end capture verification
requires the physical scanner hardware.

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
