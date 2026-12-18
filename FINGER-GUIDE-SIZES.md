# Finger guide sizes and rotations — audit

Audit of, for every finger session (thumb → little finger, left and right):

1. Which finger size the app expects
2. What happens to the size and rotation of the fingertip ellipse
   (`imageView_single_finger_guideline`)
3. What happens to the size and rotation of the guide background
   (`view_single_finger_guide_background`)
4. What the AUTO session does for each queued finger

Findings are from the seam code (`local-only/smali-cs/full/smali` and the
rebuilt `local-only/seam-smali`), the decompiled Java (`local-only/jadx-full`),
the app tree (`ifing/`), Dactyl's own Java (`DactylSequence.java`), the JVM
harness under `tests/jvm/`, and the Galaxy S21 Ultra test handset.

## 0. Runtime premise: mode 1, not mode 3

The earlier version of this audit assumed Dactyl ran in the seam's default
mode 3. Checking the live preferences on the handset showed **`mode=1`**
(with scanner/iso/new_ux on, gender 0, `finger_thickness_mode=true`, stored
thicknesses equal to defaults 22/17/17/16/15 mm, localization fr). The seam's
`U1` checks `G.b() == 1` and takes its **mode-1 branch**; the mode-3
formulas (`5.61·f5·0.88`, `1054/938`, `14.2·f5·0.88`, `P2 = 12°`, square
background) belong to the other branch and are not what the device displays.
The relayout log on the device confirms `mode=1` and the mode-1 sizes below.

## 1. Which finger size does the app expect?

The expected size is a **width in millimetres**, looked up by
*gender + finger-within-hand* — the hand is never an input, so left and
right expect exactly the same size:

```java
// ifing/app/src/main/java/e2/X.java:420
public float x(int i, int i2) {
    float[] fArr = i == 0 ? n.e : n.f;
    int i3 = ((i2 - 1) % 5) + 1;                 // finger within the hand only
    if (i3 == 1) return this.a.a("finger_thickness_thumb",   fArr[0]);
    if (i3 == 2) return this.a.a("finger_thickness_index",   fArr[1]);
    ...
}
```

The defaults (`ifing/app/src/main/java/e2/n.java:9-10`):

```java
public static final float[] e = {22.0f, 17.0f, 17.0f, 16.0f, 15.0f}; // gender 0
public static final float[] f = {19.0f, 15.0f, 15.0f, 14.0f, 13.0f}; // gender != 0
```

The guide percentage table (`e2/n.c`) is `{120, 100, 98, 90, 80}` for
thumb → little, used by mode-1 `U1` and by the non-thickness capture model.
The device's stored thickness preferences equal the gender-0 defaults, so
the expected millimetres are 22/17/17/16/15 for both hands.

| Finger | Expected mm, gender 0 | Expected mm, gender 1 | Seam index R / L |
|---|---|---|---|
| Thumb | 22.0 | 19.0 | 1 / 6 |
| Index | 17.0 | 15.0 | 2 / 7 |
| Middle | 17.0 | 15.0 | 3 / 8 |
| Ring | 16.0 | 14.0 | 4 / 9 |
| Little | 15.0 | 13.0 | 5 / 10 |

(Seam index mapping: `DactylSequence.seamSlot(slot) = slot < 5 ? slot + 6
: slot - 4`.)

## 2. Mode-1 guide geometry (what `U1` actually draws)

Executed when `G.b() == 1` (`DactylFingerCameraActivity.U1`, rebuilt
smali around the `if (mode == 1)` branch):

```java
int finger = seam index;                       // 1..5 right, 6..10 left
float f10 = (displayWidth / 7.0f) * F1 * c[(finger - 1) % 5] / 100.0f;
int size = (int) (1.8f * f10 * 1.15f);
P2 = (finger % 5 == 1) ? 45f : 10f;            // thumb 45°, others 10°
```

F1 is the preview scale from `T1`; on the 1080×2400 handset it is 1.0.
The display width comes from `getDefaultDisplay().getSize(Point)`.

### Fingertip ellipse — `imageView_single_finger_guideline` (`a.x0`)

```java
ellipse.getLayoutParams().width  = (size * 450) / 100;
ellipse.getLayoutParams().height = size;
ellipse.setRotation(P2);                       // in-plane tilt
// mode-1 U1 does not set rotationY on this view; owner rule:
// Dactyl never flips the fingertip ellipse's rotationY.
```

### Idle circle — `imageView_single_finger_guideline_circle` (`q2`)

```java
idle.getLayoutParams().width  = (size * 150) / 100;
idle.getLayoutParams().height = size;
idle.setRotation(P2);
```

### Tracking square — `imageView_single_finger_circle` (`r2`)

```java
int nx = (int) (tracking.getX() + (tracking.getWidth()  - size) / 2);
int ny = (int) (tracking.getY() + (tracking.getHeight() - size) / 2);
tracking.getLayoutParams().width = tracking.getLayoutParams().height = size;
tracking.setX(nx);
tracking.setY(ny);
```

### Guide background — `view_single_finger_guide_background` (`p2`)

```java
int w = background.getWidth();
int h = background.getHeight();                // keeps full-screen size
background.setX(N1.left + N1.width()  / 2 - w / 2);
background.setY(N1.top  + N1.height() / 2 - h / 2);
background.setRotationX(0f);
background.setRotationY(side);                 // 180° left, 0° right
```

Unlike the mode-3 branch, mode 1 does **not** force a square formula size:
the background stays at its full-screen width/height and is centred on the
preview rect `N1`.

### Label — `textView_single_finger_guide_index` (`A2`)

`U1` sets the finger name text (`e2.e.b0(context, m1)`) and mirrors it:
`rotationY = side` (180° left, 0° right).

## 3. Size table for the 1080×2400 handset (F1 = 1)

Left and right hands have identical sizes; only the mirror and seam index
change.

| Finger (seam R/L) | `c/100` | Expected mm | `size` | Ellipse w×h | Idle w×h | `P2` | rotY L / R |
|---|---|---|---|---|---|---|---|
| Thumb (1/6) | 1.20 | 22 | 383 | 1723×383 | 574×383 | 45° | 180° / 0° |
| Index (2/7) | 1.00 | 17 | 319 | 1435×319 | 478×319 | 10° | 180° / 0° |
| Middle (3/8) | 0.98 | 17 | 312 | 1404×312 | 468×312 | 10° | 180° / 0° |
| Ring (4/9) | 0.90 | 16 | 287 | 1291×287 | 430×287 | 10° | 180° / 0° |
| Little (5/10) | 0.80 | 15 | 255 | 1147×255 | 382×255 | 10° | 180° / 0° |

Tracking square is `size × size` at each step. Background is full-screen
(1080×2400), centred on `N1`, rotationX 0, mirrored per hand.

## 4. What AUTO does now

Each finger opens a fresh camera visit by default. In 1.1.3 the experimental
**Keep open** option resets the ordinal and synchronizes the next guide
inside the existing camera after a verified save. On resume, `DactylSequence`
synchronizes the preview at ordinal zero for the first remaining slot. It:

1. sets `m1 = seamSlot(queue[ordinal])`;
2. calls `setIndex(finger)` on the live preview renderer (`D == 1 ? E : F`,
   with fallback), which calls `e2.F.J(finger)` and sets the capture
   pipeline's `e2.F.r`. AUTO writes `e2.F.s = (finger - 1) % 5 + 1` and logs
   `capture finger synced finger=… m1=… pipeline=… position=… preview=…`;
3. runs `relayoutGuide` on the UI thread in `mode == 1`: it sets
   `O2` to the initial tilt, calls `a2(P2)` with the same value, then sets the ellipse/idle/tracking sizes and rotations, the
   full-screen centred background's rotationX/rotationY, and the label's
   rotationY using the formulas above. The ellipse's `rotationY` is left
   untouched (as in mode-1 `U1` and by owner rule). In other modes the guide
   is left alone.

The UI update is dispatched before JPEG conversion. If the preview or
its rectangle is unavailable, the label poll retries setup for the current
step. When the session ordinal reaches one the camera displays a
verification message. A failed attempt that resets the ordinal displays
a retry prompt. See the [guide audit](AUTO-Audit.md).

## 5. Verification scope

An earlier mode-1 device test advanced through the queue with PASSER.
It showed the expected sizes and mirrors, including the index guide at
1435×319 and 10° on the 1080 px display. That test skipped native capture.
The [subsequent live test](AUTO-Sequence-Report.md#device-results) captured
five left fingers on the revised 1.1.1 build and five right fingers on 1.1.2.

Run `python tests/jvm/run.py` for the simulated guide and capture tests.
The [device checklist](AUTO-Sequence-Report.md#device-checklist) covers
actual capture, tracking continuity and saved-image verification.
