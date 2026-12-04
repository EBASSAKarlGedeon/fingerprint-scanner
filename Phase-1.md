# Phase 1 — Working rules, documentation and toolchain

**Dates** — opened and closed on 2026-12-04
**Commit** — `dc01c9c` (documentation set) then this report
**Tag** — `phase-1`
**Reviewer** — Gedeon

---

## 1. Why this phase existed

The brief for this internship listed a stage task: a mobile hand detector that recognises a
hand, extracts the ridge patterns of the fingerprints, in black and white, at the smallest
usable quality. Before writing a single line of that application, the way we work had to be
fixed — otherwise every later phase would renegotiate the same questions in the middle of the
work.

Two defects from the earlier attempt had to be *designed out*, not patched:

| Defect | What Phase 1 does about it |
| --- | --- |
| Capture started automatically without any sharpness check | The quality gate becomes an acceptance criterion of the architecture (AC-1), not a nice-to-have |
| Capture stopped as soon as one print was found | The capture session becomes a per-finger state machine that ends only when the set is complete (AC-2) |

## 2. Decisions taken

Twelve decisions, all recorded in [docs/DECISIONS.md](docs/DECISIONS.md). The owner answered
eight questions in a single grilling round; four more were derived and are marked *assumed* for
review.

```mermaid
graph TD
    D001["D-001<br/>English code,<br/>FR + EN docs"] --> DOCS[Documentation set]
    D002["D-002<br/>Trunk-based,<br/>conventional commits"] --> GIT[Git rules]
    D003["D-003<br/>Grilled decisions,<br/>written log"] --> PROC[Working protocol]
    D004["D-004<br/>Definition of Done"] --> PROC
    D005["D-005<br/>Android native<br/>Kotlin + Compose"] --> STACK[Stack]
    D006["D-006<br/>Monorepo layout"] --> STACK
    D007["D-007<br/>Python prototype<br/>before Kotlin"] --> P2[Phase 2<br/>ridge prototype]
    D008["D-008<br/>Docs: Mermaid,<br/>phase reports at root"] --> DOCS
    D009["D-009<br/>Biometric data policy"] --> DOCS
    D010["D-010<br/>Pure-Kotlin core"] --> P3[Phase 3<br/>Kotlin core]
    D011["D-011<br/>Models fetched,<br/>not committed"] --> TOOL[Toolchain]
    D012["D-012<br/>CI with the first test"] --> P3
```

| ID | Decision | Status |
| --- | --- | --- |
| D-001 | English everywhere; every document exists in English and in French | settled |
| D-002 | Trunk-based on `main`, conventional commits, no pull requests, `phase-N` tags | settled |
| D-003 | Decisions are grilled in rounds and written down; nothing is assumed silently | settled |
| D-004 | Done = compiles, verified, documented, reported, pushed | settled |
| D-005 | Android native — Kotlin, Jetpack Compose, CameraX, MediaPipe | settled |
| D-006 | Monorepo: `app`, `core`, `proto`, `docs`, `tools`, `assets`, `local-only` | settled |
| D-007 | Ridge extraction is designed in Python, then ported to Kotlin | settled |
| D-008 | Documentation set with Mermaid diagrams; `Phase-N.md` at the root | settled |
| D-009 | No third-party biometric data; raw captures stay out of git | settled |
| D-010 | `core` is pure Kotlin, no Android, no OpenCV | assumed — needs your confirmation |
| D-011 | Models and SDK archives are fetched by script, never committed | assumed |
| D-012 | GitHub Actions arrives with the first real unit test | settled |

**What "assumed" means** — I took the decision because it is reversible and it unblocks the
next phase, but you have not said yes. If you disagree, say so in the Phase 1 review and it
changes before Phase 2 starts.

## 3. What was built

```
README.md / .fr.md          what the project is, status, quick start
WORKFLOW.md / .fr.md        the contract: loop, decisions, DoD, git, privacy, stop rules
Architecture.md / .fr.md    modules, pipeline, quality gate maths, state machine, output format
FAQ.md / .fr.md             12 questions answered for real
PITFALLS.md / .fr.md        16 traps with symptom, cause, countermeasure and a test
CLAUDE.md                   short, imperative instructions for the engineer
docs/DECISIONS.md           the twelve decisions above
assets/samples/MANIFEST.md  provenance contract for any image that enters the repository
proto/requirements.txt      pinned Python workbench for Phase 2
tools/setup-android-sdk.ps1 idempotent SDK installer (no Android Studio needed)
tools/download.mjs          downloader with retries and SHA-256 check
tools/check-links.ps1       fails the build when a documentation link is broken
.gitignore                  build output, models, raw captures
```

Three diagrams carry the design: the working loop (WORKFLOW § 2), the module and pipeline
graphs (Architecture § 3–4), and the capture state machine (Architecture § 6).

## 4. Verification evidence

| Claim | Command | Result |
| --- | --- | --- |
| The documentation has no broken internal link | `powershell -File tools/check-links.ps1` | `All internal links resolve (15 markdown files).` |
| The repository is published | `git log --oneline` | `dc01c9c docs(workflow): establish decision protocol, git rules and documentation set` |
| Node is available for tooling | `node --version` | `v24.21.0` |
| Python is available for the prototype | `python --version` | `Python 3.12.0` |
| A JDK 21 is available for Gradle | `java -version` | `jdk-21.0.12.101-hotspot` |
| The Android SDK is installed | `adb version` | `Android Debug Bridge version 1.0.41` |

## 5. The toolchain, and how it had to be installed

**The SDK is installed, but `sdkmanager` could not do it alone.**

| Attempt | Outcome |
| --- | --- |
| `sdkmanager` downloading its own packages | stalled at 56 MB of the build-tools archive, then `fetch failed` on every retry |
| Archive download through `tools/download.mjs` | succeeded, three archives, exact sizes |
| Integrity check | SHA-1 of each archive against `repository2-3.xml`: 3/3 match |
| Extraction | `platform-tools`, `build-tools;35.0.0`, `platforms;android-35` unpacked by hand |

| Component | Version | Proof |
| --- | --- | --- |
| command-line tools | 13114758 | `sdkmanager.bat` runs |
| platform-tools | 37.0.3 | `adb version` → `Android Debug Bridge version 1.0.41` |
| build-tools | 35.0.0 | `aapt2 version` → `2.19-11948202` |
| platform | android-35 | `android.jar` present |
| disk | 410 MB | — |

`ANDROID_HOME`, `ANDROID_SDK_ROOT` and `PATH` are set at user level, so a new shell already
knows `adb`.

**The installer now takes a local archive**, which is the path that worked:

```powershell
powershell -ExecutionPolicy Bypass -File tools/setup-android-sdk.ps1 -CmdToolsZip "$HOME\Downloads\commandlinetools-win-13114758_latest.zip"
```

If a machine cannot reach the CDN at all, the same three archives rebuild the SDK by hand:

| Package | Archive | Bytes | SHA-1 |
| --- | --- | --- | --- |
| platform-tools | `platform-tools_r37.0.3-win.zip` | 8,188,601 | `7fea85bc18d0480bc81d3603952d666f49496e5a` |
| build-tools 35.0.0 | `build-tools_r35_windows.zip` | 59,878,107 | `af059bb67cf7786f45ee0db85e2d24985df1b4b6` |
| platform 35 | `platform-35_r02.zip` | 64,273,788 | `0bb560a90a7a2cbd0dd8348224d518b638fe7949` |

**No device was attached when this was verified.** `adb devices` lists none: the application
phases need the phone plugged in with USB debugging enabled.

**Still absent, by design:** no application code, no tests, no CI. Phase 1 was the contract, and
code written before the ridge extraction is validated would be designed around an algorithm that
does not exist yet.

## 6. Risks that this phase created

| Risk | Why it matters | Mitigation already in place |
| --- | --- | --- |
| Thresholds in Architecture § 5 are provisional | They were derived from optics reasoning, not from measurements | Every threshold is labelled provisional and becomes a Phase 2/4 measurement |
| `core` in pure Kotlin (D-010) costs implementation time | Gabor and thinning are hand-written | The Python prototype proves the maths first; the Kotlin port is mechanical |
| The hand must stay within ~15 cm | Below ~300 dpi equivalent the ridges are physically unrecoverable | The resolution check is part of the gate, and the guidance will enforce it |
| No CI yet (D-012) | Nothing catches a broken test before push | Nothing to break yet; CI lands with the first test in Phase 3 |

## 7. Phase 2 — scope proposal

**Goal** — a Python pipeline in `proto/` that turns a hand photograph into a 1-bit ridge map,
with measured numbers instead of impressions.

```mermaid
flowchart LR
    S[sample image] --> G[gate: sharpness, contrast, OCL]
    G -->|reject| R[report why]
    G -->|accept| C[CLAHE + orientation field]
    C --> B[Gabor bank]
    B --> T[local threshold]
    T --> K[thinning + pruning]
    K --> M[metrics: period, clarity, size]
    M --> O[1-bit PNG + JSON + report]
```

**Exit criteria**

1. A synthetic generator produces images with a known ridge period and orientation.
2. The extractor recovers period within ±1 px and orientation within ±5° on that generator.
3. Pure noise is rejected, not turned into a plausible ridge map.
4. The pipeline runs on at least three real sample images from your hand, with numbers reported.
5. Output respects the 20 KB budget.

**Decisions Phase 2 will need from you** (a new grilling round, not now): how many fingers per
session (five, or four plus a palm), how many of your own samples you are willing to provide,
and which hand position the app should ask for.

## 8. How to review this phase

Read in this order, roughly 15 minutes:

1. **WORKFLOW.md § 2–4** — the loop, the decision protocol, the Definition of Done. If this is
   wrong, everything downstream is wrong.
2. **Architecture.md § 5** — the quality gate and the resolution table. Check the physics
   argument: it constrains what the app can ask of the user.
3. **docs/DECISIONS.md** — especially D-010 and D-011, which are *assumed* and need your yes.
4. **PITFALLS.md** — P-01, P-02 and P-04 are the ones that will decide whether the app is
   usable in practice.
5. **FAQ.md** — if a question you asked is not there, it is a bug in this phase.

Answer three questions and Phase 2 can start:

- **Do you accept D-010 and D-011?**
- **Is the phase report readable at this length, or should the next ones be shorter?**
- **Do you download the SDK yourself, or do you want me to retry the download with a different
  method?**
