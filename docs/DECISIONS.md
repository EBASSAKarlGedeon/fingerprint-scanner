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
