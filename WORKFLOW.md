# WORKFLOW.md — How this project is built

This document is the contract between the product owner and the engineer. If a rule here is
wrong, it gets changed through a decision (section 3), not ignored.

## 1. Roles

| Role | Who | Owns |
| --- | --- | --- |
| Product owner, reviewer, decision maker | Gedeon | Scope, priorities, every decision that changes behaviour or cost |
| Engineer | the agent | Planning, code, tests, documentation, verification, commits |

The engineer never decides on the owner's behalf. The owner never has to gather technical
facts: finding facts is the engineer's job.

## 2. The loop

Every phase runs the same seven steps. Nothing skips a step because it "seems obvious".

```mermaid
flowchart TD
    A[1. Intake<br/>restate goal, list unknowns] --> B[2. Grill<br/>numbered decisions with a recommendation]
    B --> C{Owner answered<br/>everything?}
    C -- no --> B
    C -- yes --> D[3. Record<br/>docs/DECISIONS.md]
    D --> E[4. Build<br/>smallest verifiable increment]
    E --> F[5. Verify<br/>reproducible command]
    F --> G{Green?}
    G -- no --> E
    G -- yes --> H[6. Commit and push<br/>conventional commit on main]
    H --> I{Phase scope<br/>complete?}
    I -- no --> E
    I -- yes --> J[7. Close phase<br/>Phase-N.md + tag phase-N]
```

**Step 1 — Intake.** One paragraph restating the goal, the modules touched, and the list of
things that are not yet known.

**Step 2 — Grill.** Every open decision goes to the owner in rounds (section 3). No build
starts while a decision in the round is unanswered.

**Step 3 — Record.** The settled decisions are appended to `docs/DECISIONS.md` before the
code that depends on them is written.

**Step 4 — Build.** The smallest increment that can be *proved* to work. Prefer a test
before the implementation.

**Step 5 — Verify.** A command anyone can re-run, whose output proves the claim. "It works"
is not a result; `./gradlew test` with a green report is.

**Step 6 — Commit and push.** One verified idea per commit, pushed to `main` immediately.

**Step 7 — Close.** `Phase-N.md` (English) and `Phase-N.fr.md` (French), then `git tag phase-N`.

## 3. Decision protocol

Decisions are made by the owner, in **rounds**, after facts have been gathered by the
engineer.

Rules:

1. **Facts are the engineer's job.** If a question can be answered by reading the
   filesystem, running a command, or measuring something, the engineer answers it. The owner
   is asked only what cannot be derived.
2. **The whole frontier, one round.** A round contains every decision whose prerequisites
   are already settled. A question whose answer depends on another open question waits for a
   later round.
3. **Every question carries a recommendation**, phrased so that answering *yes* accepts it.
4. **No action until answered.** Documentation, code and commits wait for the round's answers.
5. **Every settled decision is written down** in `docs/DECISIONS.md` with the rejected
   alternatives, so it is never re-litigated by accident.

Question format:

```
Q<n> - <title>: <body, options, consequences>
  -> Recommendation: <the answer that needs one word>
```

Decision record format:

```
D-0NN — <title>
Date, status (settled | assumed | superseded by D-0NN)
Decision, why, alternatives rejected
```

## 4. Definition of Done

A task is **done** when all five gates are green. Anything else is *in progress*, whatever
the demo looks like.

| # | Gate | Proof |
| --- | --- | --- |
| 1 | It compiles | `./gradlew assembleDebug` / `python -c "import proto"` |
| 2 | It is verified | `./gradlew test`, or the documented command in section 5 |
| 3 | It is documented | The doc that describes the behaviour changed in the same commit |
| 4 | It is reported | `Phase-N.md` + `Phase-N.fr.md` for anything that closes a phase |
| 5 | It is published | Commit pushed to `origin/main` |

## 5. Verification commands

| Claim | Command |
| --- | --- |
| Android SDK is installed | `adb version` |
| A device is connected | `adb devices` |
| Kotlin code compiles | `./gradlew assembleDebug` |
| JVM tests pass | `./gradlew test` |
| Ridge map is correct on sample images | `python -m proto.cli extract assets/samples/<file>` |
| Python prototype still runs | `python -m proto.cli --help` |
| Documentation links resolve | `pwsh -File tools/check-links.ps1` |

## 6. Git

**Trunk based.** One long-lived branch, `main`. No feature branches, no pull requests, no
force-push. A commit that turns `main` red is fixed by a follow-up commit immediately, never
reverted silently.

**Conventional commits**, subject in the imperative, English:

```
<type>(<scope>): <subject>

<body: what changed and why, wrapped at 72 columns>
```

| Type | Use |
| --- | --- |
| `feat` | user-visible behaviour |
| `fix` | defect repair |
| `test` | tests only |
| `docs` | documentation only |
| `refactor` | behaviour-preserving restructure |
| `chore` | tooling, dependencies, setup |
| `perf` | measurable speed or memory improvement |

Scopes: `app`, `core`, `proto`, `docs`, `tooling`, `cv`.

Examples:

```
docs(workflow): add decision protocol and definition of done
feat(core): reject frames below the sharpness threshold
fix(app): keep capture gated while autofocus is still hunting
```

**Granularity.** One *idea* per commit: a commit is a claim that can be reverted alone.
Splitting a working change into "wip" and "fix wip" commits is not granularity, it is noise.

**Tags.** `phase-N` at every phase close, annotated with one line of scope.

## 7. Documentation contract

Documentation is part of the deliverable, produced in the same commit as the behaviour it
describes. A document that contradicts the code is a defect with the same severity as a
failing test.

| File | Holds | Updated when |
| --- | --- | --- |
| `README.md` / `.fr.md` | What the project is, status, quick start | Phase closes |
| `WORKFLOW.md` / `.fr.md` | This contract | A rule changes |
| `Architecture.md` / `.fr.md` | Modules, data flow, quality maths | A structural choice changes |
| `FAQ.md` / `.fr.md` | Questions the owner actually asked | A new question is answered |
| `PITFALLS.md` / `.fr.md` | Traps already hit or identified | A trap is met |
| `docs/DECISIONS.md` | Decision log | Every settled decision |
| `CLAUDE.md` | Instructions for the engineer | The working rules change |
| `Phase-N.md` / `.fr.md` | Human-readable phase report | Phase closes |

Diagrams are **Mermaid**, so they render on GitHub and stay in review diff.

## 8. Image work has its own gate

Computer vision can look right and be wrong. Every change to the pipeline ships with:

1. A before/after sample in `assets/samples/` (sanitised, see section 9).
2. A number: ridge clarity score, false-ridge rate, or runtime in milliseconds.
3. The command that produced the number.

A visual impression alone is not evidence.

## 9. Data and privacy

- No capture of a third party's hand without written consent. Default subject: the owner.
- No face, no identifiable background, no metadata (EXIF) in any published image.
- Raw captures live in `local-only/` (git-ignored) and never leave the machine.
- Only derived ridge maps may enter `assets/samples/`, listed in
  `assets/samples/MANIFEST.md` with provenance and consent status.
- Models and SDK archives are git-ignored; they are fetched by script with a checksum.

## 10. Stop rules

The engineer stops and asks when:

- a decision is not covered by `docs/DECISIONS.md` and changes architecture, output format,
  cost, or scope;
- the same failure has been attempted twice;
- an operation is destructive (`git push --force`, history rewrite, file deletion outside
  `local-only/`);
- a third party's biometric data would be involved;
- something would cost money or create an external account.

## 11. Language

- Code, identifiers, comments, commit messages, branch and tag names: **English**.
- Documentation: **English** file (canonical) plus a **French** mirror (`*.fr.md`), kept in
  sync in the same commit.
- Conversation with the owner: **French**.
