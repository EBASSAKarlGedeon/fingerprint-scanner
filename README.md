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

This branch is the 1.0.1 release. Builds end-to-end and verified on a Samsung Galaxy S21 Ultra (SM-G998U, Android 15).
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
