# AUTO audit — does AUTO walk all ten fingers, and what would a TRUE Walk need?

Comparison of `FINGER-GUIDE-SIZES.md` (the guide-size audit) against the AUTO
sequence in `DactylSequence.java`:

1. What formulas and specification does AUTO need to become a TRUE Walk of
   the ten fingers?
2. Does AUTO change the finger that it expects?

Findings are from the seam code (`local-only/smali-cs/full/smali`), the
decompiled Java (`local-only/jadx-full`), the app tree (`ifing/`), and
Dactyl's own Java (`DactylSequence.java`).

## Short answer

**No — AUTO never changes the finger the seam expects.** One tile press opens
the session configured for the *first* queued finger, and every capture in
that session is processed as that finger. What AUTO adjusts per step today is
only Dactyl-side bookkeeping: the label text, the background/label mirror,
and the final filing. The guide sizes in `FINGER-GUIDE-SIZES.md` (flat mode-3
formulas) are inherited unchanged for all ten captures — audit mismatches
#1 and #2 are exactly AUTO's gaps, plus one the audit didn't cover: the
processing pipeline's finger index is frozen too.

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

// 4. setIndex forwards into the pipeline object L (field r = f29458r)
//    C6054Z.java:277 / SurfaceHolderCallbackC6050V.java:289 → AbstractC6035F.java:733
public void m24124J(int i3) { this.f29458r = i3; }   // L.J(i): r = i

// 5. Every capture's processing derives its finger argument from r
//    C6041L.java:2173,2179 (mode-3 branch) → q0(Bitmap, …, finger)
i3 = c6041l.f29458r + i5;
c6041l.m24250q0(bitmap, e, f, i6, i7 /* = r + offset */);
```

Every write to `m1` in the seam is one of exactly four: setup (:1815, plus a
template-name parse at :1849 that Dactyl's path doesn't take), and the
picker-dialog callbacks in `AeroxFingerCameraActivity.java:793,805`. Those
callbacks are fired only by `DialogC6042M` — finger-name/image taps (:71-80,
:221) and dialog dismiss (:241). There is no `m1++`, no per-capture advance
anywhere. `setIndex` has exactly four call sites (:817, :822, :1083, :1086),
all driven by `m1`, all reachable only through that dialog or `V1`.

Dactyl's Java side never touches any of it: `DactylSequence.java` contains no
`m1`, `setIndex`, `V1`, `U1`, `setLayoutParams`, or `setScaleX/Y` references
at all (grep-verified; the only seam field it writes is `K1` at :942). AUTO's
launch is a single press — `armQueue(activity, slot)` then
`clickThrough(tile)` (:1240-1241) — so the config index is
`seamSlot(firstQueuedSlot)` for the whole walk.

Consequence inside `q0`: in Dactyl's mode 3 the millimetre/`c` scaling block
is skipped (`C6041L.java:5804`, `p==1` only), but the finger argument still
drives the hand flag (`i22 > 5`, :5798) and the finger-specific crop
geometry (middle-finger branch :5831, ring-finger branch :5841). So captures
2–10 are cropped and handed as if they were capture 1's finger — e.g. an AUTO
run starting at L thumb processes all ten captures as a left thumb.

## Q1: what a TRUE Walk needs, per step

Let step *k* be `queueSlots[k]` (already computed correctly), with seam index
`f_k = seamSlot(queueSlots[k])` = `slot<5 ? slot+6 : slot-4`
(`DactylSequence.java:1028`), and
`position = clamp(cameraOrdinal, 0, len-1)` (already used at :710).

### A. Sync the expected finger before capture *k* is processed

Replay what the picker tap does:

```java
m1 = f_k;                 // AbstractActivityC5841a.f28643m1
(E or F).setIndex(f_k);   // → L.r = f_k  (AbstractC6035F.java:733)
U1(preview, rect, f_k);   // guide relayout for f_k
```

The seam bundles all three in `V1(TextView)` (:1079-1088). Two placements:
reflectively from the existing pre-draw hook when `position` changes
(guide-correct immediately; pipeline may lag a few frames into capture *k*),
or as a seam patch at the capture boundary where the ordinal is written
(race-free). The patch is the deterministic route for processing sync.

### B. Per-finger guide sizes

The mode-1 formula the seam already has, applied per step:

```java
float f10_k = (displayW / 7.0f) * F1 * c[(f_k - 1) % 5] / 100.0f;
//   U1:1547-1550;  F1 = min(1, (rectH/rectW)/1.7778)  (T1:1464-1471)
//   c = {120, 100, 98, 90, 80}  thumb→little (e2/n.smali:149-177)

ellipseH = (int)(5.61f * f10_k * 0.88f);   ellipseW = ellipseH * 1054 / 938;  // U1:1736-1737
bgSide   = (int)(14.2f * f10_k * 0.88f);   /* forced square */                 // U1:1753-1758
```

Today's flat formulas are this with the `c` factor removed (mode ≠ 1 skips
:1548-1550). The alternative factor, tied directly to the audit's expected
sizes, is the millimetre ratio `X.x(gender, f_k) / X.x(gender, 2)` —
gender 0: 1.294/1/1/0.941/0.882; gender 1: 1.267/1/1/0.933/0.867
(thumb→little). Note `q0`'s own thickness model (:5808-5814) uses
`stored/default/1.1` when thickness mode is on, else `100/c` — the
`c`-based guide factor mirrors the seam's fallback model.

### C. Per-step rotations

```java
rotationY_k = f_k > 5 ? 180f : 0f;          // ellipse U1:1749, bg :1766, label :1777
P2_k        = (f_k % 5 == 1) ? 45f : 10f;   // onCreate:2003 (thumb 45°, others 10°)
```

`P2` goes through the seam setter `a2(F)` (:1859) *before* `U1`, since `U1`
applies `setRotation(P2)` to ellipse and background (:1752, :1769). Today
`P2` is a flat 12° (:2007). Background/label `rotationY` are already per-step
in Dactyl (`guideSide`, :601-603, applied :544/:564/:715) — with sync (A) the
seam sets the same values itself. The ellipse mirror needs no Java code under
route (A): `U1` sets it from `m1`, so the seam re-sets it per step with no
Java-side flip.

### D. Already true today (keep)

Queue order/count (`armQueue` :969-981), filing by
`seamSlot(queueSlots[ordinal])` (:1007), label text (:562, :731).

## TRUE Walk spec, all ten steps

| Slot | Seam `f_k` | Within | Size factor `c/100` | Expected mm g0/g1 | rotY | `P2_k` |
|---|---|---|---|---|---|---|
| L thumb | 6 | thumb | 1.20 | 22 / 19 | 180° | 45° |
| L index | 7 | index | 1.00 | 17 / 15 | 180° | 10° |
| L middle | 8 | middle | 0.98 | 17 / 15 | 180° | 10° |
| L ring | 9 | ring | 0.90 | 16 / 14 | 180° | 10° |
| L little | 10 | little | 0.80 | 15 / 13 | 180° | 10° |
| R thumb | 1 | thumb | 1.20 | 22 / 19 | 0° | 45° |
| R index | 2 | index | 1.00 | 17 / 15 | 0° | 10° |
| R middle | 3 | middle | 0.98 | 17 / 15 | 0° | 10° |
| R ring | 4 | ring | 0.90 | 16 / 14 | 0° | 10° |
| R little | 5 | little | 0.80 | 15 / 13 | 0° | 10° |

## Two implementation routes if it is built

1. **Stay in mode 3, patch `U1`**: apply the `c` factor at :1548-1550 in both
   branches, plus sync (A) at the capture boundary and `a2(P2_k)` before
   `U1`. Keeps today's guide geometry; three small seam changes.
2. **Run the session in mode 1** (`X.e0(1)` before launch): `c`-sizing
   (:1549), the `q0` millimetre scaling (:5804-5814), and the thumb-45° rule
   (:2003) all activate natively — but the guide geometry changes wholesale
   (full-screen background :1702-1713, ellipse base `1.8·f5·1.15` with width
   `h·450/100` :1714-1724, idle/tracking circles sized from it). Sync (A) is
   still required.

## Bottom line vs. `FINGER-GUIDE-SIZES.md`

The audit's mismatch #1 (guide sizes never change per finger) and #2
(ellipse mirror locked to the first finger's hand) are precisely AUTO's
guide gaps. The new finding beyond the audit: the pipeline's expected finger
(`m1` → `L.r`) is also locked to the first queued finger for the whole
session. A TRUE Walk = the audit's formulas applied per step (`f10_k` with
the `c` or millimetre factor, `rotationY` by `f_k`, `P2_k` thumb rule) plus
the index sync in (A).

## Implementation — Route 1, sync only (2026-12-16)

Implemented: sync (A) only, by the seam-patch placement. The patched
ordinal setter `a.p0(I)V` (`ifing/seam-patches/.../view/a.smali`) calls
`DactylSequence.onStepOrdinal(activity, ordinal)` on every ordinal write,
on the thread that finished the capture. The Java side writes
`m1 = seamSlot(queueSlots[ordinal])` and calls the live preview's
`setIndex` with the same code — the pipeline's copy, which capture
processing reads at its next event. It is a no-op when no queue is armed,
so manual single-finger sessions are untouched.

The first attempt replayed the seam's whole `V1(label)` from the main
thread. `V1` is not just the index write: it also re-runs `L1()`, the
camera's finger-specific UI rebind, and `U1`'s guide relayout, which sizes
the background and ellipse from the preview rect current at that moment.
Mid-session that resized the guide between fingers, rebound the camera's
controls (the Cancel among them), and still raced the next capture. The
corrected placement does the two writes the picker tap actually needs and
touches no view: the guide keeps the geometry and the fingertip ellipse
the session opened with.

Not implemented (deliberately): the `c` size factor (B), the thumb-45°
`P2` rule (C), and the per-step ellipse mirror. Mode stays 3 with its flat
sizes and `P2 = 12°`, exactly as today's singular sessions run — so each
queued finger is guided and processed precisely as its own single-finger
session would be. The ellipse keeps the session's mirror, as in 1.1.0;
the guide background and its label already mirror per finger (2046c43).

Regression tests: `tests/jvm` runs the flow on a JVM against a model of
Android. `CaptureSyncScenario` pins the sync (mapping, the preview in use,
no-op outside a queue, stale ordinals, and that no guide view is touched);
`CaptureFlowScenario` walks a real AUTO session through the harness camera
(filing under the seam slot, stepping to the next finger);
`GuideScenario` pins the per-step mirror and the ellipse's untouched
mirror; `LeaveGuardScenario` pins Cancel/back asking only once the
session has a capture. Device verification of this build is pending: the
handset was not attached when it was built.
