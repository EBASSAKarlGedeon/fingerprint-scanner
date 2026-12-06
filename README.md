# Fingerprint Scanner

Android application that captures the **five fingers of a hand one by one**, verifies that
each shot is sharp enough, and extracts a **1-bit ridge map** (the *crestes* of the
fingerprint) at the smallest usable quality.

```
  hand in view  ->  finger-by-finger guidance  ->  quality gate  ->  1-bit ridge map
```

## Why finger by finger

The first version of this idea captured the whole hand in one shot. Two defects made it
useless:

| Defect | Consequence | Countermeasure |
| --- | --- | --- |
| Capture started without any sharpness check | Blurred, unusable prints entered the record | Capture is **gated** on focus, exposure, coverage and motion |
| Capture stopped as soon as one print was found | Four fingers out of five were lost | The session **advances finger by finger** until the set is complete |

The full reasoning lives in [Architecture.md](Architecture.md).

## Status

| Phase | Scope | State |
| --- | --- | --- |
| 1 | Workflow rules, documentation set, Android toolchain | done — [Phase-1.md](Phase-1.md) |
| 2 | Ridge-extraction prototype in Python, validated on sample images | done — [Phase-2.md](Phase-2.md) |
| 3 | Kotlin core port with JVM tests | done — [Phase-3.md](Phase-3.md) |
| 4 | Android app: guided per-finger capture with quality gate | in progress |
| 5 | End-to-end validation on device, packaging | planned |

## Quick start

```powershell
# 1. Android SDK (one off, ~2 GB, Windows, no Android Studio required)
powershell -ExecutionPolicy Bypass -File tools/setup-android-sdk.ps1

# 2. Python prototype environment
python -m venv .venv
.\.venv\Scripts\python -m pip install -r proto/requirements.txt

# 3. Check a device is reachable
adb devices
```

Build and test commands are defined in [WORKFLOW.md](WORKFLOW.md#5-verification-commands).

## Repository layout

```
app/              Android application (Kotlin, Jetpack Compose, CameraX)
core/             Pure-Kotlin image reasoning engine, unit-tested on the JVM
proto/            Python/OpenCV workbench for algorithm research
docs/             Architectural decisions
tools/            Setup and maintenance scripts
assets/samples/   Anonymised, provenance-tracked sample images
local-only/       Never committed: raw captures, models, SDK output
```

## Documentation

| Document | English | Français |
| --- | --- | --- |
| Workflow and rules | [WORKFLOW.md](WORKFLOW.md) | [WORKFLOW.fr.md](WORKFLOW.fr.md) |
| Architecture | [Architecture.md](Architecture.md) | [Architecture.fr.md](Architecture.fr.md) |
| FAQ | [FAQ.md](FAQ.md) | [FAQ.fr.md](FAQ.fr.md) |
| Pitfalls | [PITFALLS.md](PITFALLS.md) | [PITFALLS.fr.md](PITFALLS.fr.md) |
| Decisions log | [docs/DECISIONS.md](docs/DECISIONS.md) | — |
| Agent instructions | [CLAUDE.md](CLAUDE.md) | — |
| Phase reports | [Phase-1.md](Phase-1.md) · [Phase-2.md](Phase-2.md) · [Phase-3.md](Phase-3.md) | [Phase-1.fr.md](Phase-1.fr.md) · [Phase-2.fr.md](Phase-2.fr.md) · [Phase-3.fr.md](Phase-3.fr.md) |

## Data and privacy

Fingerprints are sensitive personal data. This repository contains **no raw capture of any
person's hand**. Only derived, anonymised samples with recorded provenance are published;
everything else stays in `local-only/`, which is git-ignored. See
[WORKFLOW.md § 9](WORKFLOW.md#9-data-and-privacy).
