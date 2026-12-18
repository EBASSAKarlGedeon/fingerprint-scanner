# AUTO camera and guide audit

Scope — Dactyl 1.1.3, single-finger capture in mode 1. See the
[sequence report](AUTO-Sequence-Report.md) for saving, retry behavior and tests.

## Why the guide can appear stuck

The SDK initializes the expected finger from the tile that opens the camera.
Its capture counter advances independently. A new label alone cannot change
how the next image is processed. Check all four values.

| Value | Meaning | Source |
|---|---|---|
| Session ordinal | Zero-based position in this SDK attempt | `a.y1` written by `a.p0` |
| Grid slot | Zero-based position in the full left-first walk | `queueSlots[ordinal]` |
| SDK finger | One-based right-first finger code | `seamSlot(slot)` in `DactylSequence` |
| Size index | Thumb through little finger on either hand, 1–5 | `e2.F.s = (finger - 1) % 5 + 1` |

For example, when the left thumb already has a print, the first ordinal is
0, the first slot is 1 and the SDK finger is 7. The SDK count for a
single-finger attempt is one. Its ordinal goes from zero to one on capture, while the grid
continues from the last completed slot. The next attempt starts at zero again. With **Keep open**, the queue
drops the saved slot before the ordinal resets. The activity can stay the
same while the engine starts a new record list. The first eligible frame
confirms delivery only. Check the moving circles and the next verified
capture separately.

## Capture boundary

1. [DactylSequence](ifing/app/src/main/java/com/dactyl/scanner/DactylSequence.java)
   builds the remaining queue, limits the SDK session to one capture and
   clicks the next empty tile. On resume, it sets the current finger in
   `m1` and calls `setIndex` on the preview. This writes `e2.F.r`. AUTO also
   sets `e2.F.s`, which the SDK otherwise initializes only at construction.
2. The name, progress pill, mirror and geometry refer to the same grid
   slot. The 300 ms poll retries incomplete layout and restores a reset
   preview ID or size index. A stale update for another camera is ignored.
3. The SDK adds an `e2.m` record. [The activity patch](ifing/seam-patches/com/winningi/aerox/aeroxsdk/view/a.smali)
   advances the volatile counter and calls `onStepOrdinal`. At ordinal
   one the guide stops requesting a finger and the camera shows
   “Checking captures…” or “Vérification…” during export and verification.
4. A non-closing SDK reset clears the attempt and displays “Retry” or
   “Réessayer”. A closing reset preserves the completed attempt. AUTO
   checks the verdict and writes both images before advancing. SKIP exits through camera cleanup and advances the grid.
   Previously saved fingers survive a later failure or cancellation.

The SDK controls live tracking visibility. The idle guide follows detection
state. Only the background and name mirror when the hand changes.

## Finger changes in Keep open

Reusing the camera requires more than a new finger ID. In a run starting
on a thumb, the previous implementation could still select the thumb
percentage (120) during a ring scan (90). The displayed outline already
used the ring percentage. In the SDK's `L.K0` path, the size index selects
the crop scale before the distance decision. That path can report “Too far”
even when the overlay has located the finger. Other SDK paths can also
produce this warning.

After the previous job finishes and releases its records, AUTO calls the
finger engine’s constructor helper `L.W0()` to clear crop offsets, scale and
detection flags. It restores the mode-1 baseline angle `O2` and starting
angle `P2` before resuming Camera2. The SDK may adjust `P2` while tracking
and use `O2` as its fallback. A mismatch at restart triggers a fresh camera.
The app applies no correction to saved images.

## Guide geometry in mode 1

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

## Evidence and limits

An earlier Galaxy S21 Ultra test used PASSER to move through the ten positions.
The mode-1 guide sizes and hand changes matched the table on that display.
Those observations did not exercise native capture, verification or storage.

In the live Galaxy S21 Ultra test, reusing the camera advanced the SDK
index and the label, but tracking vanished after the first shutter.
A separate failure occurred during camera enumeration when the device
returned an unavailable camera ID. The revised build uses fresh camera
visits and skips unavailable IDs. See the [sequence report](AUTO-Sequence-Report.md)
for the verification record and remaining checks.
