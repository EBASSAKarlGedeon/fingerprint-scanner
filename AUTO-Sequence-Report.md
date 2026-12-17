# AUTO Sequence — Logical Pass Report

Date: 2026-12-17  
Repository state: branch `release`, commit `d11d182` (working tree clean)  
Scope: the AUTO (fast-lane) capture sequence in `DactylSequence.java`, its seam patches, and the
seam code it drives, compared with the regular single-finger (manual) session.

This is a static review: source, built smali (`local-only/seam-smali`), patch sources
(`ifing/seam-patches`), decompiled OEM Java, and `AUTO-Audit.md`. No code was changed and the
JVM suite was not re-run in this pass. Items that need a device/logcat are marked **UNVERIFIED**.

---

## 0. Summary

The fast lane is architecturally sound — one camera session for the whole queue, per-capture
fresh export keyed by session ordinal, save-at-end — and its save routine mirrors the original
`onActivityResult` save. The problems are at the edges: **what happens when a capture in the
middle of a session does not succeed**, and **what happens on the paths that close a session
early (SKIP, cancel, late camera start)**.

Ranked:

| # | Severity | Finding |
|---|----------|---------|
| F1 | **Critical** | A failed mid-session capture resets the session ordinal (`p0(0)`), so the retry and every later capture in that session is dropped or filed under the wrong finger. |
| F2 | High | The verification-guard patch (`a()`/`d()`/`e`) is non-functional, its commit message is false, and `d()` would recurse infinitely if the scanner flag were ever false. |
| F3 | High | `f2.c.dactylStored` forces status `1` (success) whenever any bytes were stored, masking verification failures; the AUTO save never checks verification at all. |
| F4 | High | SKIP fallback and in-camera cancel discard captures already taken in the session (no `saveQueue` on those paths). |
| F5 | Medium-High | `onResult` requires `cameraSeen`; if it is false, a whole session's captures are never filed. |
| F6 | Medium | Launch watchdog disarms after ~4.2 s while the camera may still open; the late session then runs queued (multi-finger) with no queue in Dactyl → captures lost. |
| F7 | Medium | `saveQueue`'s outer catch returns `0`, silently masquerading a total failure as "start again at the first finger"; no logging. |
| F8 | Medium | Non-volatile cross-thread statics (`dactylStored`, `sessionSkipped`); `dactylStored` can hide a finished session behind a non-closing status. |
| F9 | Low-Medium | Fresh export (NDK decode + 600²/2000² ARGB + JPEG q100) runs synchronously on the capture thread inside `synchronized onStepOrdinal`. |
| F10 | Low | `holdsPrint` is a drawable-state heuristic; a misread re-captures over a print or skips a finger. |
| F11 | Low | Dead code / stale narrative: `a0()`, original `a0`, `DactylEnrollActivity` unreachable, guard comments untrue. |
| F12 | Info | Upstream status `5` literally executes `throw null` (NPE) in `e(Integer)`; unguarded. |
| F13 | Info | Fast-lane sessions skip the original success vibration and `skip_tutorial` write. |

### Fix status (applied 2026-12-17, uncommitted)

- **F1 fixed** in `DactylSequence.onStepOrdinal` / `restartSession`: a non-closing reset to
  ordinal 0 clears the fast-lane store and restarts the queue at the first finger; a closing
  reset leaves the store untouched. Two new JVM tests cover both cases.
- **F4/F5 fixed**: `onResult` files the session's captures before disarming on the
  skip-requested and camera-cancel paths, and the `RESULT_OK` fast-lane branch no longer
  requires `cameraSeen`.
- **F6 partially fixed**: `scheduleLaunch` null-checks the window and the watchdog logs its
  timeout; the late-camera-start capture loss remains (the session would have to re-arm).
- **F8 fixed**: `f2.c.dactylStored` and `DactylSequence.sessionSkipped` are `volatile`.
- **F13 fixed**: the fast-lane branch replays the 300 ms success vibration and the
  `skip_tutorial` write through reflection.
- **F2 fixed**: the dead `a()`/`d()`/`e` guard patch is removed and the pristine capture and
  publish methods are back under their original names, so there is no latent recursion and
  no false "verified only" claim.
- **F3 fixed**: the patched completion callback hands its processor to `DactylSequence`, and
  `saveQueue` files a capture only when the seam produced a template for that finger
  (`o[finger][0] > 0`). Unverified AUTO captures are skipped, a manual result whose
  verification failed is refused in `onResult` (the seam's own save is bypassed), and a
  session with no verified capture waits for a manual retry instead of relaunching.
- **F9 fixed**: the fresh export now runs on a single daemon worker for every capture except
  the last of the queue (which stays synchronous so the session result can file it); the
  worker is drained with a bounded wait before `saveQueue` reads the store or a restart
  clears it.
- **F12 fixed**: the upstream status-5 path (`throw null`) is patched to log and fall through
  to the failure tail, so it restarts the attempt instead of killing the process.
- **Open**: the device confirmation of F1/F3/F9.
- Suite: 44 passed / 0 failed; APK rebuilt, spliced, and installed on the connected phone.

---

## 1. Runtime configuration (what the seam actually runs)

Dactyl forces these prefs from `MainActivity.a3()` (built `MainActivity.smali` 9600–9710):

- `stored_in_sdk_mode = false` (9662)
- `is_iso_mode = true` (9671) → `e2.X.v()` true
- `is_scanner = true` (9680) → `e2.X.F()` true
- `new_ux_mode = true` (9689)

`E3(I)` (3816–3895) sets mode `1` (`f2.e.e(1)` at 3884, `a3()` called at 3874). Therefore:

- `c(Void[])` takes the `a()` wrapper (f.smali 4659–4709, `X.v()` at 4675).
- In `a_sub()`, `X.F()` is true, so the scanner branch runs (`i()`, then `g()`); the
  non-scanner branch that calls `d(v15)` (f.smali 1782) is never taken.
- The two-finger / enrollment UI (`DactylEnrollActivity`) is declared in
  `ifing/app/src/main/AndroidManifest.xml:54` (no intent-filter, not exported) and referenced
  only by its own inner classes; mode is always 1. The `e`/`is_success_two_fingers` path is
  effectively unreachable in Dactyl (see F2/F11).

Fast-lane mechanics as built:

- Launch config `a.r0(Lf2/b;)V` (~2052–2086 in `a.smali`) sets the session finger count to
  `max(verify ? 1 : 0, f2.b.n())`, i.e. `DactylSequence.fastLaneCount()`.
- `a.p0(I)V` (`a.smali` 9806–9818) writes field `y1` and calls
  `DactylSequence.onStepOrdinal(activity, ordinal)`.
- `e2/L.smali:29672` gives each capture record `ordinal = a.x1()` (field `y1`); the seam
  increments `y1` after each recorded capture (`e2/L$g.smali:2631–2642`,
  `e2/U$g.smali:2335–2346`). So capture N has record ordinal N, and after it `p0(N+1)` fires
  `onStepOrdinal(N+1)` → `exportFreshCapture(N)`.
- Fresh export stores JPEG bytes via `f2.c.w3(jpeg, record)`; the seam's own session-end
  export also calls `w3`/`x3` (f.smali 794 / 890). The store keeps the **first** bytes per
  ordinal (`f2/c.java:213–231`).
- At session end `onResult` files `f2.c.y2(ordinal)` into slots with the original N2/M2 save
  and the record-index bit update (`DactylSequence.java:1386–1404`), matching
  `MainActivity.smali:22022/22063/22108/22149` + bits update.
- The in-session skip is a patch at the top of `e2/L$d.a([BLe2/l;)V` (`e2/L$d.smali:334`,
  `consumeSessionSkip()`), which advances `p0(x1()+1)` (354) and finalizes when
  `x1() >= F.S0` (362).

---

## 2. Findings

### F1 — Critical: failed mid-session capture resets the ordinal; the retry is dropped or misassigned

**Evidence**

- `e2/f.smali:5824` — `e(Integer)` tail, reached from `:goto_5`, unconditionally:
  `invoke-virtual {v1, v3}, .../a;->p0(I)V` with `v3 = 0` (constant at 4730).
- `e2/f.smali:5717–5765` — status `-0x3f5` (-1013) branch calls
  `E.i(Bundle=null, 0, p5=1, ...)` then `goto :goto_5`.
- `e2/f.smali:5767–5810` — status `-0x3f8` (-1016) branch calls
  `E.i(Bundle=null, 0, p6=1, ...)` then falls to `:goto_5`.
- `a.smali:6341–6391` — `:cond_e` (p5): "no fingers detected" notice, increments a counter,
  **returns without `setResult`/`Z0`** (the Dactyl comment says the preview stays up until the
  user cancels).
- `a.smali:6393–6420` — `:cond_f` (p6): toast, **returns without closing**.
- `a.smali:6190–6210` — `:cond_a` verify-count toast also returns without closing.
- `a.smali:9806–9818` — `p0(I)` writes `y1` then calls `onStepOrdinal`.
- `e2/L.smali:29672` — record ordinal = `a.x1()` = `y1`.
- `f2/c.java:213–231` — `w3`/`x3` keep the first bytes per ordinal (`o[i] == null`).
- `DactylSequence.java:302–340` — `onStepOrdinal(0)` re-points `m1`, the live preview index,
  and the guide at `queue[0]`.

**Scenario (plausible, not yet reproduced on device — UNVERIFIED)**

Queue `[f1..f6]`; f1 and f2 captured and stored at ordinals 0 and 1. The f3 capture fails
verification (lifted early / bad quality) and `a_sub` returns `-1013`. The camera stays open
(by design) but the tail calls `p0(0)`:

1. `y1` becomes 0 and `onStepOrdinal(0)` re-points the capture pipeline and guide at **queue[0]**
   (the first finger).
2. The user retries f3. The new record is created with ordinal 0 (`x1() == 0`).
3. `w3`/`x3` see `o[0]`/`p[0]` already occupied and keep the first bytes → the retry is
   **silently dropped**. If ordinal 0 happened to be free, the bytes are stored and
   `saveQueue` later files them under queue[0]'s slot → **wrong finger**.
4. `y1` then becomes 1, 2, … colliding with the already-stored ordinals; every subsequent
   capture in the session is dropped or misassigned.
5. `saveQueue` reports `firstUnsaved = 2`; AUTO drops to manual with only 2 of 6 prints saved.

The same reset also runs on success statuses, but there it is harmless: the session is
finishing anyway and the next camera visit should start at 0. The defect is that the reset is
**not conditional on the session actually closing**.

**Fix direction** (choose one):

- Patch the `e(Integer)` tail so `p0(0)` runs only on closing statuses (success / encrypted
  bundle / -1 / TRY_COUNT_OUT), not on `-1013`, `-1016`, or the verify-count toast; or
- Keep a Dactyl-side session base: `onStepOrdinal` detects a "reset to 0 while the camera is
  still open and captures exist" and either ignores it or re-establishes the correct ordinal
  without recursing (the second is harder; the first leaves the seam's own ordinal wrong for
  its record creation, so the tail patch is cleaner).

### F2 — High: the verification guard is a non-functional patch

**Evidence**

- `e2/f.smali:2723–2750` — `a()`: calls `a_sub()`; if the result is non-zero, returns it
  unchanged; if zero, sets `e = false` and returns 0. It never gates on `e`; it returns the
  status in every case.
- `e2/f.smali:3121–3154` — `d(I)`: calls `d_sub(p1)`, then if `p1 > 0` calls `a_sub()` a
  second time and stores `e = (a_sub() != 0)`. Its only call site in the seam is
  `e2/f.smali:1782`, inside `a_sub`'s **non-scanner** branch (`X.F()` false).
- With `is_scanner = true` (forced, §1), `d()` is never called; if `is_scanner` were ever
  false, `a_sub → d(2) → d_sub → a_sub → d → …` recurses until `StackOverflowError`
  (handles are only freed after the loop, f.smali 2589–2710).
- `e2/f.smali:2713–2721` — `a0()` getter has **zero callers** in the seam or Dactyl.
- `e` is read only in the status-11 two-finger Bundle (`5412–5416`, `5553–5557`), consumed by
  `DactylEnrollActivity`, which is unreachable (mode 1; no manifest entry point).

**Impact**

No verification guard exists today. Commit `cbdc9a8` ("never enroll a capture the SDK did not
verify") and `afd456c`'s claim that "a() keeps its early return on a non-zero verdict, so the
guard still refuses to enroll a print the SDK did not verify" describe behavior the code does
not have: `a()` returns the verdict to the caller unchanged and forces `e` false on every
non-zero status, including success. `afd456c` only stopped the ART `VerifyError` caused by
`cbdc9a8`'s `iput v0` into a boolean field. The actual enrollment guard was never wired to
`saveQueue`/`saveOne` (see F3).

**Fix direction**: either remove the `a()`/`d()`/`e`/`a0` patch and the narrative, or implement
a real per-capture verdict (a boolean array keyed by ordinal, written from `a_sub`'s status and
consulted by `saveQueue`/`saveOne`).

### F3 — High: `dactylStored` forces success and the save never checks verification

**Evidence**

- `e2/f.smali:2548–2564` — `:cond_23`: if `f2.c.dactylStored` is true, force `v11 = 1`
  (success) regardless of the real status.
- `f2/c.java:39`, `213–229` — `w3`/`x3` set `dactylStored = true` whenever called with
  non-null bytes and a non-null record (even if the ordinal is out of range or the slot was
  already full).
- `f2/c.java:126–145` — `m()` clears the ordinal stores and `dactylStored` when the camera
  starts.
- `DactylSequence.java:1343–1373` — `saveQueue` saves every non-null `y2(ordinal)` with no
  verification check.

**Impact**

Any capture that reached the store (fresh export or seam export) flips the session verdict to
success, masking `-1013`, `-1016`, quality failures and the status-2 verify-count path. In
AUTO, the bytes are then filed; in a manual session, the original `onActivityResult` saves
`f2.c.e()` (the last capture) and sets the print bit. This is exactly the outcome `cbdc9a8`
intended to prevent, and it also makes F1's failure mode invisible in the status reported to
the UI. Note the asymmetry: the store records "bytes exist", not "the SDK verified them".

**Fix direction**: decide the policy (see Next actions B/C). If enrollment must be verified,
the verdict has to be recorded per ordinal before `saveQueue` and checked there; a single
static boolean cannot express per-capture results.

### F4 — High: SKIP fallback and cancel discard captures already taken

**Evidence**

- `DactylSequence.java:210–217` — `onResult` with `skipRequested`: `disarmQueue(); advance();
  return false;` — **no `saveQueue`**. The original `onActivityResult` then runs the
  `result_cancel` path, which does not save either.
- `DactylSequence.java:1125–1147` — if an in-session skip was not consumed after 4 s,
  `pollLabel` clears `sessionSkip` and calls `skipCurrent`.
- `DactylSequence.java:1169–1187` — `skipCurrent` sets `skipRequested`, clicks the camera's
  Cancel with `bypassLeaveGuard = true`, so the leave guard's warning is bypassed.
- `DactylSequence.java:247–255` — `RESULT_CANCELED` from the camera with `wasAwaiting &&
  fromCamera` calls `stop()` — again no save.
- `DactylSequence.java:1252–1254` — the leave guard only engages while `awaiting` and
  `cameraOrdinal >= 1`; `skipCurrent` bypasses it anyway.

**Impact**

- Multi-finger session, two fingers captured, user taps SKIP, the patched dispatcher does not
  consume the flag (e.g. a capture is in flight, or the build lacks the patch), the poller
  clicks Cancel → the two stored captures are never filed and are cleared at the next camera
  start (`f2.c.m()`), with no warning.
- User taps Cancel and confirms the leave dialog → same loss, but the dialog did warn.
- The design intent of SKIP is to abandon **one finger**, not the session; the fallback turns
  it into a silent session abort.

**Fix direction**: call `saveQueue` before disarming on `skipRequested` and on any
camera-originated cancel while a queue is armed; file what exists, then advance/stop.

### F5 — Medium-High: `cameraSeen` gate can lose a whole session

**Evidence**

- `DactylSequence.java:218` — fast-lane branch requires
  `queueSlots != null && resultCode == RESULT_OK && cameraSeen`.
- `DactylSequence.java:1654–1668` — `watchCamera` sets `cameraSeen` only when
  `!activity.hasWindowFocus()`, polled every 200 ms.
- `DactylSequence.java:244–257` — otherwise the method falls through to `advance`/`stop`.

**Impact**

If the result arrives with `RESULT_OK`, a queue armed, but `cameraSeen` still false (focus
never observed lost — e.g. result delivered before the first poll, or an OEM window-focus
quirk), the session is **not saved**: the original `onActivityResult` saves only
`f2.c.e()` into slot `d0` (the first queue slot), and AUTO advances as if the step were done.
At most one print survives, possibly misassigned.

**Fix direction**: use `queueSlots != null && resultCode == RESULT_OK` (plus a stored-bytes
check) rather than the focus heuristic; `cameraSeen` should only distinguish viewer vs camera
in the failure branch.

### F6 — Medium: late camera start loses the queue

**Evidence**

- `DactylSequence.java:1617–1651` — `watchLaunch` gives up after `LAUNCH_POLL_ATTEMPTS` (12)
  × `LAUNCH_POLL_MS` (350) ≈ 4.2 s: `awaiting = false; launchedFor = -1; disarmQueue();
  manual = true`.
- `DactylSequence.java:1555–1609` — `armQueue` runs **before** the tile press; the launch
  config reads `fastLaneCount()` while building the camera intent.
- `DactylSequence.java:182–194` — `onResumed` auto-advances after 400 ms when
  `awaiting && launchedFor == index` (viewer return).
- `DactylSequence.java:1540` — `scheduleLaunch` dereferences `activity.getWindow()` without a
  null check; called from `onResumed` and `advance`.

**Impact**

On a slow device the camera can open after the watchdog disarms. The intent already carried
`fastLaneCount = queue.length`, so the seam runs a multi-finger session, but Dactyl's
`queueSlots` is null: `onStepOrdinal`/`consumeSessionSkip` no-op (304, 273), and `onResult`
takes the fall-through path — the original save files only the last capture, all other
captures are lost. A camera that opens during a transient pause can also trip the 400 ms
`onResumed` advance and skip a finger.

**Fix direction**: when the launch is declared dead, either re-arm on the next resume, or make
the late session harmless (e.g. keep `queueSlots` until the camera is actually seen / until
the next launch); log the timeout. Null-check the window.

### F7 — Medium: `saveQueue` hides failures

**Evidence**

- `DactylSequence.java:1370–1372` — outer `catch (Exception) { return 0; }`.
- `DactylSequence.java:1361–1367` — per-ordinal catch sets `firstUnsaved` but continues, and
  logs nothing.
- `DactylSequence.java:1391–1394` — `saveOne` ignores the boolean returned by `records.g`
  (the original does too), and has no `1..10` slot guard (the original had
  `d0 > 0 && d0 <= 10`; `seamSlot` guarantees 1..10, so this is currently benign).

**Impact**

A total failure looks like "nothing saved starting at queue[0]": AUTO sets
`index = queue[0]`, `manual = true`, and the UI says the first finger is still to do even
though earlier ones were saved. No log line explains what threw.

**Fix direction**: log the exception, return a distinct sentinel (e.g. `-2`) for a total
failure, and only mark `firstUnsaved` for real per-capture failures.

### F8 — Medium: non-volatile cross-thread statics

- `f2.c.dactylStored` (`f2/c.java:39`) — written by `w3`/`x3` from the capture/engine thread
  (fresh export in `onStepOrdinal`) and read at `e2/f.smali:2558` by `a_sub` on the thread
  running the completion (`h()`'s executor, or the caller of `c()`). Not `volatile`; the JMM
  does not guarantee visibility (thread start may provide happens-before in the executor
  case, but that is incidental and not documented).
- `DactylSequence.sessionSkipped` (line 142) — written in `consumeSessionSkip()` on the frame
  thread, read in `onResult` on the main thread. `sessionSkip` is volatile, `sessionSkipped`
  is not. A stale read only changes the manual-vs-relaunch decision (minor), but the
  asymmetry is a trap.
- `sessionSkipAt` is main-thread only; `skipRequested` is main-thread only — fine.

**Impact**

Stale `dactylStored == false` at session end → `-1013`/`-1016` instead of success → the
camera stays open at the end of a session and F1's reset fires. Low probability, high cost.

**Fix direction**: make both fields `volatile` (or access them under the existing lock).

### F9 — Low-Medium: fresh export stalls the capture thread

**Evidence**: `DactylSequence.java:302–340`, `377–455`. `onStepOrdinal` is `synchronized` and
is called from `p0` on the thread that finished the capture. It performs reflection, an NDK
`GetImageFromHandle` decode, a `dim × dim` gray→ARGB expansion (600² → 1.44 MB; mode 3 → 2000²
→ 16 MB), a Bitmap copy and a JPEG q100 encode before returning. Only `handles[0]` is used
(fine for mode 1); all failures are swallowed with a warning, leaving the slot to the seam's
late export.

**Impact**: adds latency between captures (possible frame drops / touch-lock interactions) and
CPU/memory spikes; on a slow device it can contribute to the launch/watchdog timeouts in F6.

**Fix direction**: move the export off the capture thread (post to a worker) while still
reading the handle promptly; or reduce quality/dimension for the store; measure on device
before optimizing.

### F10 — Low: `holdsPrint` heuristic

**Evidence**: `DactylSequence.java:1677–1702` compares the tile's drawable `ConstantState` with
`icon_finger_add`. A theme/tint/resource change that makes the empty-state state differ (or
makes two different states compare equal) misclassifies a tile.

**Impact**: a filled tile read as empty → AUTO presses it, the viewer opens and is closed, or
the camera opens for an already-captured finger (re-save over the same tags, bits unchanged);
an empty tile read as filled → AUTO silently skips a finger and can report complete.

**Fix direction**: prefer the record-index bits (`q0`/`bits`) for "has a print" where possible,
and keep the drawable check as a fallback; log each classification.

### F11 — Low: dead code and stale narrative

- `a0()` (`e2/f.smali:2713–2721`) — no callers.
- Original `MainActivity.a0:Z` (built 22001) — written, never read.
- `DactylEnrollActivity` — manifest `ifing/app/src/main/AndroidManifest.xml:54`, no
  intent-filter, not exported, only self-references; mode is always 1. Decompiled `e2/T`
  references it, but `T` is not in the built seam set.
- Comments in `a()`/`d()` (`e2/f.smali:2723–2727`, `3121–3130`) and commits
  `cbdc9a8`/`afd456c` claim a guard that does not exist (F2).
- `DactylSequence.onResult` docs (201–205) say the result is "fully handled" only when an
  armed session saved; the `skipRequested` branch returns false, which is consistent, but the
  saved-captures expectation is not met (F4).

### F12 — Info: upstream status `5` throws NPE

`local-only/jadx-full/sources/p127e2/C6060f.java:613–615`:

```java
if (5 == num.intValue()) {
    C6048T.m24310g().m24315f();
    throw null;
}
```

mirrored in `e2/f.smali:5856–5874` (`:cond_12` … `throw v1` with `v1 = 0`). If the engine ever
reports status 5, the process dies with an NPE. No Dactyl guard. Probably an upstream
dead/error path, but it is a real crash surface.

### F13 — Info: side effects skipped when `onResult` returns true

Built `MainActivity.smali` `onActivityResult` (21954+):

- 21962 — `DactylSequence.onResult(...)`; true → `goto/16 :goto_1` → `w3()` (22283).
- Skipped: `c.e0(300, 80)` success vibration (21989); `a0 = true` (22001, dead);
  `f2.e.h(true)` skip_tutorial for requestCode 1 (22009).
- Replicated by Dactyl: `N2`/`M2` saves (22022/22063/22108/22149 → `saveOne`), bits update.

**Impact**: AUTO sessions do not vibrate on success, and the first AUTO capture does not set
`skip_tutorial`, so the camera tutorial can still appear in a later manual session. Cosmetic
but user-visible.

---

## 3. Regular (manual) single-finger session — differences and dark spots

Baseline: a manual tile press never arms a queue (`armQueue` only runs in `launch`,
`DactylSequence.java:1593`), so `queueSlots == null`; `onStepOrdinal` (304) and
`consumeSessionSkip` (274) are no-ops; `fastLaneCount()` returns 0; the seam runs its pristine
single-capture behavior and the original `onActivityResult` path runs in full (vibration,
`a0`, `skip_tutorial`, save of `f2.c.e()`, bits update).

Differences AUTO introduces:

| Aspect | Manual | AUTO fast lane |
|--------|--------|----------------|
| Save | original `onActivityResult` | `saveQueue` (parity verified for tags/flags/bits) |
| Vibration | yes (`e0(300,80)`) | no (F13) |
| `skip_tutorial` | set on requestCode 1 | not set (F13) |
| Store | `f2.c.e()` last capture | `f2.c.o/p` by ordinal, keep-first |
| Fresh export | no | yes, on capture thread (F9) |
| SKIP | closes camera (`skipCurrent`) | in-session skip / 4 s fallback (F4) |
| Leave guard | inert (`running == false`) | asks when captures exist |
| Failed capture | camera stays open; retry safe-ish | F1 resets ordinal → retry lost/misassigned |

Seam-level dark spots that also affect manual sessions:

- **F1's mechanism** is the same, but a manual session starts at ordinal 0 and takes one
  capture; after a failed attempt the reset to 0 matches the session state, and a retry in the
  same camera visit creates record ordinal 0 again. If the failed attempt stored bytes at
  ordinal 0 (possible via the seam's own export path `f.smali:794/890`), the keep-first store
  would drop the retry. Not observed; worth a logcat check during a failed manual scan.
- **F3** applies: `dactylStored` can turn a failed manual verification into status 1, and the
  original save then enrolls `f2.c.e()`. This is the most user-visible manual risk.
- **F12** applies.
- `f2.c.m()` clears the ordinal stores and `dactylStored` when the camera starts
  (`a.smali:2107`), so state does not leak between visits.
- The leave guard only arms for AUTO (`leavingLosesCaptures` requires `running`), so manual
  behavior is the OEM's.

---

## 4. Verified vs unverified

Verified by static reading (evidence above):

- Save parity of `saveOne` with the original N2/M2 + bits update.
- The forced runtime configuration and the resulting `a_sub` scanner path.
- The `p0(0)` tail and the non-finishing status branches (F1).
- The `a()`/`d()`/`e` patch semantics (F2).
- The `dactylStored` override and keep-first store (F3).
- The `onResult` branches and their save/no-save outcomes (F4/F5).

**UNVERIFIED — needs device/logcat:**

1. **F1 reproduction**: run a multi-finger AUTO session, deliberately fail one capture
   (lift early / poor quality), then retry and continue. Expected bad behavior: after the
   failure, `capture finger synced finger=<queue[0]>` (wrong finger) and later ordinals
   colliding; `saveQueue` leaves gaps. Logcat: `DactylCapture` lines plus the seam's
   "no fingers detected" toast.
2. **All-skip discrepancy**: `AUTO-Audit.md` records that skipping all ten returned to the
   grid with 0 prints and the next tile reopened at `1/10 G pouce`. Static reading of
   `-1013`/`-1016` says the camera stays open and `p0(0)` fires. Re-check that run with
   logcat; the skip patch's finalize path (`e2/L$d.smali:362`, `h()`) may explain it, but
   the exact status path was not traced to the observed UI.
3. **Fresh export on a real finger**: `AUTO-Audit.md` explicitly says the fresh-export log,
   native handle decode, and late-export keep-first guard have not been verified on a real
   scan. Run one real AUTO scan and check
   `fresh export ordinal=… finger=… handle=… rc=0 … bytes=…`.
4. **JVM suite**: `AUTO-Audit.md` reports 40 passed / 0 failed
   (`tests/jvm/run.py`). Not re-run in this pass. Coverage gaps: non-finishing statuses and
   the ordinal reset (F1), skip fallback save loss (F4), `cameraSeen == false` (F5), the
   `dactylStored` override (F3). The JVM harness stubs the seam, so these need either richer
   stubs or device tests.

---

## 5. Ranked next actions (choose)

**A. Fix F1 first — smallest change, largest payoff.** Patch the `e(Integer)` tail so the
ordinal reset (`p0(0)`) runs only when the session is closing (status 1, 6-with-bundle, -1,
TRY_COUNT_OUT, and the success branch), not on `-1013`, `-1016`, or the verify-count toast.
Add a JVM test: a mid-session failure must leave `y1` and `m1` on the current finger.

**B. Make every close path save before disarming (F4/F5).** Unify `onResult`: any camera
result with an armed queue and any stored bytes runs `saveQueue` before `disarmQueue`;
`skipRequested` files what exists and then advances; `RESULT_CANCELED` from the camera with a
queue files what exists (or at least prompts); drop the `cameraSeen` requirement for the
success path.

**C. Decide the verification policy (F2/F3).** Either (i) remove the dead `a()`/`d()`/`e`/`a0`
patch and the `dactylStored` override and accept the seam's status, or (ii) implement a real
per-capture verdict: record `a_sub`'s status per ordinal and have `saveQueue`/`saveOne` refuse
unverified bytes. Do not keep the current half-state — it claims a guard that cannot work and
actively masks failures.

**D. Restore skipped side effects (F13).** Add the success vibration and the `skip_tutorial`
write to the fast-lane branch (or route through the original save path when possible).

**E. Harden launch/watchdog (F6).** Re-arm or single-shot the late camera start; log the
timeout; null-check `getWindow()` in `scheduleLaunch`; re-check the 400 ms `onResumed`
auto-advance.

**F. Concurrency hygiene (F8).** Make `f2.c.dactylStored` and
`DactylSequence.sessionSkipped` `volatile`; document the thread ownership of the statics.

**G. Device/logcat verification (Section 4).** F1 reproduction, the all-skip run, and one real
fresh-export scan. These close the three UNVERIFIED items and confirm or refute F9/F13 on
hardware.

**H. Cleanup (F11).** Remove the dead `a0` getter/field, correct the guard comments/commit
narrative, and decide `DactylEnrollActivity`'s fate (remove it or restore a reachable
two-finger path).

Suggested order if you want the best risk reduction per change: **A → B → G (verify) → C →
E → F → D → H**. A and B are the two that prevent silent print loss/misassignment; G tells
you whether the rest is worth doing on hardware.

---

## 6. Evidence map

| Area | File:line |
|------|-----------|
| Forced runtime prefs / mode 1 | `local-only/seam-smali/com/dactyl/scanner/MainActivity.smali:9600–9710`, `3816–3895` |
| `p0` → ordinal + `onStepOrdinal` | `.../aeroxsdk/view/a.smali:9806–9818` |
| `e(Integer)` dispatch and tail | `local-only/seam-smali/e2/f.smali:4711–5876` (tail 5817–5854) |
| `-1013` / `-1016` branches | `e2/f.smali:5717–5810` |
| `a()` / `d()` / `a0()` patch | `e2/f.smali:2713–2750`, `3121–3154` |
| Non-scanner `d()` call site | `e2/f.smali:1782` |
| `dactylStored` override | `e2/f.smali:2548–2564` |
| `e` put into Bundle | `e2/f.smali:5412–5416`, `5553–5557` |
| Seam store calls | `e2/f.smali:794` (`w3`), `890` (`x3`) |
| Record ordinal | `e2/L.smali:29672` |
| Ordinal increment | `e2/L$g.smali:2631–2642`, `e2/U$g.smali:2335–2346` |
| Skip patch | `e2/L$d.smali:334–362` |
| Store keep-first / clear | `ifing/app/src/main/java/f2/c.java:39,126–145,188–231` |
| `a.i` non-closing branches | `.../aeroxsdk/view/a.smali:6190–6210`, `6341–6420` |
| Original onActivityResult side effects | `.../MainActivity.smali:21962,21989,22001,22009,22022–22149,22283` |
| `DactylSequence` flow | `ifing/app/src/main/java/com/dactyl/scanner/DactylSequence.java:175–340,377–455,762–794,1125–1187,1207–1305,1310–1404,1440–1730` |
| Status-5 NPE (upstream) | `local-only/jadx-full/sources/p127e2/C6060f.java:613–615`; `e2/f.smali:5856–5874` |
| Enrollment activity declaration | `ifing/app/src/main/AndroidManifest.xml:54` |
