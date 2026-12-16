# AUTO audit — does AUTO walk all ten fingers?

Comparison of `FINGER-GUIDE-SIZES.md` (the guide-size audit) against the AUTO
sequence in `DactylSequence.java`:

1. What formulas and specification does AUTO need to become a TRUE Walk of
   the ten fingers?
2. Does AUTO change the finger that it expects?
3. Does the guide overlay and the capture pipeline match a mode-1
   single-finger session for every queued finger?

Findings are from the seam code (`local-only/smali-cs/full/smali` and the
rebuilt `local-only/seam-smali`), the decompiled Java (`local-only/jadx-full`),
the app tree (`ifing/`), Dactyl's own Java (`DactylSequence.java`), the JVM
harness under `tests/jvm/`, and the handset (`R3CR209SABV`).

## Short answer

**The original audit's core finding was true, but its runtime premise was
wrong for this device.**

True and verified against the seam:

- The expected finger is set once at session setup from the tile press
  (`m1` → preview `setIndex` → `e2.F.r`) and the seam never advances it per
  capture. AUTO's Java side did not touch it before Route 1.
- Every accepted capture's processing derives its finger from `e2.F.r`;
  without sync, captures 2–10 are processed with the first queued finger's
  geometry.
- AUTO's queue order/count, filing by `seamSlot`, label text, and
  background/label mirror were already implemented correctly in Java.

Wrong for this device:

- The old audit assumed Dactyl runs in **mode 3** (`U1`'s flat 5.61/14.2
  formulas, `P2 = 12°`, square background, ellipse mirror set by `U1`).
  The runtime preferences on the handset are **`mode=1`**, gender 0,
  `finger_thickness_mode=true`, and the seam's guide layout therefore runs
  the **`if (mode == 1)` branch of `U1`**. The mode-3 formulas describe a
  different branch and are not what single-finger sessions or AUTO show.
- Consequently the previous "Route 1 sync only" build only wrote `m1` and
  `setIndex`; it did not resize or tilt the overlay, so the guide stayed at
  the geometry the session opened with (the first finger). That is the
  overlay symptom reported on the device.
- Separately, the seam's session-end export decodes captures after their
  native handles have expired; the decoder returns an error without filling
  the buffer and the seam still JPEG-encodes it. Dactyl's fast-lane store
  accepted that late write, producing the noise block seen on Dactyl0029.
  The current build exports each accepted capture immediately while its
  handle is fresh, and the store keeps the first bytes for each slot.

## Veracity of the previous audit response

| Claim from the previous audit | Verdict | Evidence |
|---|---|---|
| Expected finger is set once at setup: `m1` → `V1`/`setIndex` → `e2.F.r` | **True** | `L.smali` call sites, `F.J(I)` stores `r`; `L$g.a()` reads `F.r` into `q0`/`E0`; no `m1++`/per-capture advance in the seam |
| Dactyl Java never wrote `m1`/`setIndex`/`U1` before Route 1 | **True** | Base `DactylSequence.java` had no such calls; hook added in `a.p0(I)V` |
| Capture 2–10 processed as finger 1 without sync | **True** | `L$g.a()` passes `F.r` to `E0`/`q0` |
| Queue order, filing by `seamSlot`, label text, background/label mirror already worked | **True** | Existing `DactylSequence.java` and JVM scenarios |
| Dactyl runs mode 3 by default; nothing writes `mode` | **False on this device** | Runtime prefs on `R3CR209SABV`: `mode=1`; `DactylSequence` logs `mode=1` during relayout |
| Mode-3 `U1` geometry is what AUTO shows: ellipse `5.61·f5·0.88` / `1054/938`, square background `14.2·f5·0.88`, `P2=12°` | **Wrong premise** | Those formulas are the `mode != 1` branch of `U1`; the device executes the `mode == 1` branch (below) |
| Ellipse mirror stays locked to the first hand while background/label follow the finger (listed as remaining AUTO gap) | **Not a mode-1 gap** | Mode-1 `U1` does not set the ellipse's `rotationY` at all; the owner rule is to leave that view's mirror untouched. AUTO matches mode-1 single-finger behaviour and keeps the ellipse's mirror unchanged |

## Q2: the expected finger is set once, at session setup

The chain from tile press to per-capture processing:

```java
// 1. Tile press builds config C6101b; field h = that tile's seam finger index
//    local-only/jadx-full/sources/p131f2/C6101b.java:94,115,219
public int m24732i() { return this.f30733h; }        // "i" = seam index

// 2. Session setup copies it into the activity's m1
//    AbstractActivityC5841a.java:1815  (m24250q0 setup, m1 = f28643m1)
this.f28643m1 = c6101b.m24732i();

// 3. V1 is the seam's "point everything at m1" entry point
//    AeroxFingerCameraActivity.java:1079-1088
textView.setText(b0(this.f28643m1));
if (D == 1) { E.setIndex(m1); U1(E, N1, m1); }
else        { F.setIndex(m1); U1(F, N1, m1); }

// 4. setIndex forwards into the pipeline object F (field r)
public void J(int i3) { this.r = i3; }              // F.J(i): r = i

// 5. Every capture's processing derives its finger argument from r
//    e2/L$g.a() reads F.r; e2/L.q0 uses F.r for hand and crop geometry;
//    e2/L.E0(bitmap, w, h, finger) receives finger = F.r (+ offset for multi-finger)
```

Every write to `m1` in the seam is setup or the finger-picker dialog
callbacks (`AeroxFingerCameraActivity.java:793,805`), fired by
`DialogC6042M` only. There is no per-capture advance. `F.r` is what capture
processing reads when the next frame arrives, so the sync must happen at the
capture boundary, before the next capture is processed.

## Q1: TRUE Walk specification (mode 1)

Let step *k* be `queueSlots[k]`, with seam index
`f_k = seamSlot(queueSlots[k]) = slot < 5 ? slot + 6 : slot - 4`, and
`side = slot < 5 ? 180f : 0f` (left hand = seam 6–10 → 180°, right hand =
seam 1–5 → 0°). The seam's mode-1 guide geometry (from `U1`, executed when
`G.b() == 1`) is:

```java
P2 = (finger % 5 == 1) ? 45f : 10f;          // thumb 45°, others 10°
f10 = (displayWidth / 7.0f) * F1 * c[(finger - 1) % 5] / 100.0f;
// c = {120, 100, 98, 90, 80}; F1 = preview scale (1.0 on the test display)
size = (int) (1.8f * f10 * 1.15f);

// fingertip ellipse imageView_single_finger_guideline
ellipse.width = (size * 450) / 100;
ellipse.height = size;
ellipse.setRotation(P2);                     // rotationY is NOT set by mode-1 U1

// idle circle imageView_single_finger_guideline_circle
idle.width = (size * 150) / 100;
idle.height = size;
idle.setRotation(P2);

// tracking square imageView_single_finger_circle
tracking.width = tracking.height = size;
tracking.x += (oldWidth - size) / 2;
tracking.y += (oldHeight - size) / 2;

// background view_single_finger_guide_background
// keeps its full-screen width/height, centred on preview rect N1
bg.x = N1.left + N1.width() / 2 - bg.width / 2;
bg.y = N1.top + N1.height() / 2 - bg.height / 2;
bg.setRotationX(0f);
bg.setRotationY(side);

// label textView_single_finger_guide_index
label.setRotationY(side);
```

All ten steps (F1 = 1, 1080 px wide display):

| Slot | Seam `f_k` | Within | `c/100` | Expected mm (gender 0) | `size` | Ellipse (w×h) | Idle (w×h) | rotY | `P2` |
|---|---|---|---|---|---|---|---|---|---|
| L thumb | 6 | thumb | 1.20 | 22 | 383 | 1723×383 | 574×383 | 180° | 45° |
| L index | 7 | index | 1.00 | 17 | 319 | 1435×319 | 478×319 | 180° | 10° |
| L middle | 8 | middle | 0.98 | 17 | 312 | 1404×312 | 468×312 | 180° | 10° |
| L ring | 9 | ring | 0.90 | 16 | 287 | 1291×287 | 430×287 | 180° | 10° |
| L little | 10 | little | 0.80 | 15 | 255 | 1147×255 | 382×255 | 180° | 10° |
| R thumb | 1 | thumb | 1.20 | 22 | 383 | 1723×383 | 574×383 | 0° | 45° |
| R index | 2 | index | 1.00 | 17 | 319 | 1435×319 | 478×319 | 0° | 10° |
| R middle | 3 | middle | 0.98 | 17 | 312 | 1404×312 | 468×312 | 0° | 10° |
| R ring | 4 | ring | 0.90 | 16 | 287 | 1291×287 | 430×287 | 0° | 10° |
| R little | 5 | little | 0.80 | 15 | 255 | 1147×255 | 382×255 | 0° | 10° |

The expected capture size (millimetres) is looked up by gender and
finger-within-hand; left and right expect the same size. With the device's
runtime preferences (`gender=0`, `finger_thickness_mode=true`, stored
thicknesses equal to the defaults 22/17/17/16/15 mm) the expected sizes are
the 22 → 15 mm row above. The guide's `c` percentages mirror the same
thumb → little ordering.

## Implementation as built (2026-12-16)

### 1. Sync and mode-1 guide relayout at every step

The seam patch in `ifing/seam-patches/.../view/a.smali` makes
`a.p0(I)V` write `y1 = ordinal` and then call
`DactylSequence.onStepOrdinal(activity, ordinal)`. The seam calls `p0`
whenever the session advance is accepted (including the in-session skip
path), so the hook runs before the next capture is processed.

`onStepOrdinal`:

1. exports the capture that just finished (ordinal − 1) while its handle is
   still fresh (see next section);
2. when `ordinal < queueSlots.length`, writes `m1 = seamSlot(queue[ordinal])`
   and calls `setIndex(finger)` on the active preview renderer (`D` chooses
   `E`/`V` vs `F`/`Z`; falls back to the other if the chosen one is null),
   then reads back `m1` and the pipeline index `e2.F.r` for a
   `DactylCapture` log line;
3. calls `relayoutGuide(...)` on the UI thread: in `mode == 1` only, it
   applies the U1 mode-1 formulas above to the ellipse, idle circle,
   tracking square, background, and label. The ellipse's `rotationY` is
   never modified (owner rule: Dactyl does not flip that view; mode-1 `U1`
   does not set it either). In other modes the guide is left alone.

The hook is a no-op when no queue is armed (manual single-finger sessions)
and ignores ordinals outside the queue.

### 2. Fresh export and keep-first store (noise fix)

Why the noise appeared: the seam exports at session end via `e2.f.a_sub()`,
which calls `GetImageFromHandle` after the native handles have been freed.
The decoder returns an error without filling the grayscale buffer; the seam
ignores the return code and JPEG-encodes the buffer anyway, then stores it
through the fast-lane side channel (`w3`/`x3`). In the fast-lane store,
`f2.c.w3`/`x3` overwrote or accepted that late export keyed by the record's
session ordinal, so a later bad export could win.

Fix in two parts:

- `DactylSequence.exportFreshCapture(activity, ordinal)` runs at the
  capture boundary (`onStepOrdinal` before sync) for the previous ordinal.
  It finds the engine's record list (`F.C` under the live preview engine),
  picks the record whose session ordinal `m.l()` is the finished ordinal and
  whose handle `m.i()[0]` is non-zero, decodes with `GetImageFromHandle` at
  the seam's dimension (`600` in mode 1/2, `2000` in mode 3), and aborts
  without storing if the return code is non-zero. It converts each gray
  byte to `{g, g, g, 0xFF}` in little-endian ARGB (matching `e2.e.g` with
  null raw buffer, rotation −1, and the seam's forward gray branch),
  compresses as quality-100 JPEG, and calls `f2.c.w3(jpeg, record)`. It
  logs `fresh export ...` with ordinal, finger, handle, mode, dim, rc,
  compressed, and byte count; decode failure logs `fresh export decode
  failed`.
- `f2.c.w3(byte[], m)` and `x3(byte[], m)` are keep-first: they look up the
  slot by `m.l()` and store only when `o[slot]` / `p[slot]` is still null;
  they still set `dactylStored = true` for the session result. `m()` clears
  slots 0–15 and the flag.

Record ordering was verified in the seam: `L$g.a()` creates the `e2.m`
record and appends it to `F.C` before the accepted-capture handler `L$g.f()`
runs its UI/timing updates and calls `p0(x1() + 1)`. The accepted path
(`cond_1b`/`cond_1d` → `goto_f`) does not remove the record or free its
handle before `p0`; the reject path (`cond_17`) removes discarded records
and frees their handles, so the fresh exporter does not see a rejected
capture. The record's ordinal is set to the old `x1()` by `L$g.a()`, so at
`p0(newOrdinal)` the previous ordinal is `newOrdinal - 1`.

## Regression tests

`tests/jvm/run.py` (JVM model of Android, 40 passed / 0 failed):

- `AutoControlScenario`, `CaptureFlowScenario` — AUTO queue/launch, capture
  filing under the seam slot, stepping.
- `CaptureSyncScenario` — first finger, both hands, active preview vs idle
  preview, guide relay for queued finger, no-op outside queue/stale
  ordinals.
- `GuideRelayoutScenario` (5 tests) — all ten fingers' mode-1 geometry
  matches `U1` (ellipse/idle/tracking/background/label rotations), background
  full-screen center on `N1` with rotationX 0 and hand mirror, tracking
  square recenter, mode ≠ 1 untouched, null preview rect untouched.
- `FreshExportScenario` (10 tests) — fresh decode/dim/JPEG/grayscale pixels
  in the right slot, previous-ordinal selection, last-capture export without
  sync, no-handle skip, failed decode (-113) not stored, mode-3 2000 px
  dimension, keep-first blocking late JPEG/raw overwrite, `dactylStored`
  still set, no-engine no-op.
- `GuideScenario`, `LeaveGuardScenario` — mirror/label and leave prompt.

## Device verification (R3CR209SABV, build 27772860 B spliced APK)

Installed with `adb install -r`; runtime prefs confirmed `mode=1` and the
mode-1 relayout logs report `mode=1`. On a fresh 0-print task Dactyl0030,
using the in-camera PASSER skip to advance the ordinal without a physical
finger:

```
DactylCapture: capture finger synced finger=7 m1=7 pipeline=7 preview=true
DactylCapture: guide relaid out finger=7 mode=1 size=319 ellipse=1435x319 idle=478x319 P2=10.0
```

Earlier in the same verification every finger's relayout was logged in
order (7,8,9,10,1,2,3,4,5,6) with the exact sizes/P2 from the table above;
screenshots showed `2/10 G index` / `Index gauche` with the 1435×319
ellipse and 478×319 idle circle, the thumb guide at 1723×383 / 45°, and the
mirrored right-hand little guide at the final `10/10 D auriculaire` step.
Skipping all ten returned to the grid with 0 prints and the next tile
press reopened a session at `1/10 G pouce`.

Not physically verified on the handset: an actual finger capture (fresh
export log, native handle decode, and the late-export keep-first guard in
the real native pipeline) cannot be triggered by skip taps; that path is
covered by the JVM scaffold and seam-code inspection above and needs one
real scan on the device for end-to-end confirmation. No print files were
moved or deleted; Dactyl0029's existing 9 prints are untouched, and
Dactyl0030 was left as a 0-print test task.

## Bottom line

The previous audit's sync diagnosis and TRUE Walk direction were right, but
its mode-3 premise and flat formulas were not what this device runs. The
current build implements the mode-1 guide geometry per queued finger,
syncs both `m1` and the capture pipeline index (`e2.F.r`) at the capture
boundary, exports accepted captures immediately before handles expire, and
keeps the first stored bytes per slot so the seam's late expired-handle
export cannot turn a capture into noise.
