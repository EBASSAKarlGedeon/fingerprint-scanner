# CLAUDE.md — working instructions for the engineer

Read this before touching anything. It is the short version of [WORKFLOW.md](WORKFLOW.md);
when the two disagree, WORKFLOW.md wins and this file gets fixed in the same commit.

## Mission

An Android app that captures **one finger at a time**, refuses blurry frames, and turns each
accepted capture into a **1-bit ridge map**. No cloud, no account, no third party data.

## Read order

1. `docs/DECISIONS.md` — what is already settled. Never propose a rejected alternative again.
2. `WORKFLOW.md` — the loop, the gates, the commit rules.
3. `Architecture.md` — modules and pipeline.
4. `PITFALLS.md` — traps already known; check before debugging a camera or CV problem.
5. The current `Phase-N.md` — where the project actually stands.

## Non-negotiables

1. **No decision taken alone.** Anything that changes behaviour, scope, output format or cost
   goes to the owner as a numbered question with a recommendation (WORKFLOW.md § 3). Facts
   are yours to find, decisions are not yours to take.
2. **No capture without a quality gate.** A frame that fails sharpness, exposure, coverage or
   motion checks is rejected and never enters the record.
3. **A session advances finger by finger** and only ends when every requested finger has an
   accepted capture.
4. **One idea per commit**, verified, pushed to `main` immediately.
5. **No unverified claim.** "Works" means a command whose output proves it.
6. **Tests before trust.** New pipeline logic arrives with a JVM test, or it is a sketch.
7. **Bilingual docs.** English file + `*.fr.md` mirror, updated in the same commit.
8. **No biometric data of others**, ever. `local-only/` is git-ignored for a reason.
9. **Do not add a dependency** without a decision entry: every library is a liability.
10. **Stop and ask** rather than guessing when a stop rule in WORKFLOW.md § 10 fires.

## Commands

```powershell
powershell -ExecutionPolicy Bypass -File tools/setup-android-sdk.ps1   # one off
adb devices                                                          # device present?
.\gradlew assembleDebug                                               # compiles?
.\gradlew test                                                        # JVM tests green?
adb install -r app\build\outputs\apk\debug\app-debug.apk               # on device
.\gradlew installDebug                                                # build + install
.\gradlew logcat                                                      # device log
.\.venv\Scripts\python -m proto.cli extract <image>                   # prototype run
powershell -ExecutionPolicy Bypass -File tools/check-links.ps1         # docs sane?
```

## Layout and ownership

| Path | Contains | May depend on |
| --- | --- | --- |
| `core/` | Pure Kotlin: quality metrics, ridge extraction, encoding. No Android, no OpenCV. | JDK only |
| `app/` | Compose UI, CameraX, MediaPipe hand landmarks, storage. | `core` |
| `proto/` | Python/OpenCV research bench, mirrors `core` logic while it is being designed. | OpenCV, numpy |
| `tools/` | Setup and documentation scripts. | PowerShell 5.1 |
| `docs/` | Decision log and phase reports. | — |

The rule that makes tests cheap: `core` is JVM-pure. Nothing in `core` may import
`android.*` or load a native library.

## Definition of Done

```
[ ] compiles        ./gradlew assembleDebug
[ ] verified        ./gradlew test  (or the documented command)
[ ] documented      the doc describing the behaviour changed in this commit
[ ] reported        Phase-N.md + Phase-N.fr.md, if the phase closes
[ ] published       pushed to origin/main
```

## Commit recipe

```
<type>(<scope>): <imperative subject>

<body: what changed, why, what proves it>
```

`feat|fix|test|docs|refactor|chore|perf` — scopes `app|core|proto|docs|tooling|cv`.

## Documentation duties

| You changed | Update |
| --- | --- |
| a working rule | `WORKFLOW.md` + `.fr.md` + this file |
| module boundaries or pipeline stages | `Architecture.md` + `.fr.md` |
| anything the owner asked twice | `FAQ.md` + `.fr.md` |
| a trap you lost time on | `PITFALLS.md` + `.fr.md` |
| a decision | `docs/DECISIONS.md` |
| a phase | `Phase-N.md` + `Phase-N.fr.md`, then `git tag phase-N` |

## Current state

Phase 3 closes: the Python bench and the Kotlin core now run the same pipeline. `proto/` carries
24 tests green and a gate calibrated on real samples (D-014 focus, exposure, scale; D-018 ridge
coherence; D-019 block cut). In `core/` (pure Kotlin, JVM only): quality gate, 1-bit PNG writer,
CLAHE, structure tensor, Gabor bank, block-wise binarisation, closing, Zhang-Suen thinning, spur
pruning, pitch measurement, `RidgeExtractor` orchestration, the JSON sidecar, the capture session,
`CaptureProcessor` (one frame in, refusal or finished artefacts out) and bilinear resampling —
**51 JVM tests green**. The Kotlin port reproduces the prototype on a real patch: orientation 47.53° vs 47.50°,
pitch 13 vs 12 px, skeleton 14 620 vs 14 007 px.
Phase 4 is open: `app/` exists and compiles (`gradlew :app:assembleDebug`, 11.5 MB APK,
`compileSdk 35`, `minSdk 26`). It binds CameraX, checks every frame with the *same* Kotlin gate
the engine uses, shows the verdict live in French (D-020) and writes `captures/<sessionId>/<finger>.png`
plus its `.json` under the app's external files directory. `CaptureSession` (core, tested) is what
makes "one finger at a time, advance until complete" true by construction.
The app opens on a hand choice (D-022), speaks French (D-023) and defers MediaPipe landmarks
until after the first device run (D-024).
**Not yet in the app**: MediaPipe hand landmarks (the ROI is the centre 3:4 crop), and no frame has
been measured straight from CameraX — no device is attached (`adb devices` is empty), so the
runtime path is unverified and the thresholds are still the ones measured on still photos.
