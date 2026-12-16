# Finger guide sizes and rotations — audit

Audit of, for every finger session (thumb → little finger, left and right):

1. Which finger size the app expects
2. What happens to the size and rotation of the fingertip ellipse
   (`imageView_single_finger_guideline`)
3. What happens to the size and rotation of the guide background
   (`view_single_finger_guide_background`)

Findings are from the seam code (`local-only/smali-cs/full/smali`), the
decompiled Java (`local-only/jadx-full`), the app tree (`ifing/`), and
Dactyl's own Java (`DactylSequence.java`).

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

The defaults (`local-only/smali-cs/full/smali/e2/n.smali:424-454`):

```smali
:array_1   ; Le2/n;->e  used when gender == 0
    0x41b00000  # 22.0f   thumb
    0x41880000  # 17.0f   index
    0x41880000  # 17.0f   middle
    0x41800000  # 16.0f   ring
    0x41700000  # 15.0f   little
:array_2   ; Le2/n;->f  used when gender != 0
    0x41980000  # 19.0f   thumb
    0x41700000  # 15.0f   index
    0x41700000  # 15.0f   middle
    0x41600000  # 14.0f   ring
    0x41500000  # 13.0f   little
```

Key facts:

- Gender comes from `X.p0()` (`e2/X.java:361`), which reads
  `gender_palm` because `mode` defaults to 3 and nothing in Dactyl ever
  writes it (`e2/X.java:230`). Values are 0/1 from the personalization
  screen (`X.Z(...)`, `e2/X.java:209`). Unset (−1) falls into the `f`
  table.
- The stored prefs (`finger_thickness_thumb`, …) are **one shared value
  per finger name** — a left thumb and a right thumb read the same key.
- In capture processing (`e2/L.q0`), when thickness mode is on, the
  target is scaled by `stored ÷ default ÷ 1.1`; otherwise a second size
  model applies: percentages `c = {120, 100, 98, 90, 80}` for
  thumb→little (`e2/n.smali:149-177`), used as `100/c[finger]`.

| Finger | Expected mm, gender 0 | Expected mm, gender 1 | Seam index R / L |
|---|---|---|---|
| Thumb | 22.0 | 19.0 | 1 / 6 |
| Index | 17.0 | 15.0 | 2 / 7 |
| Middle | 17.0 | 15.0 | 3 / 8 |
| Ring | 16.0 | 14.0 | 4 / 9 |
| Little | 15.0 | 13.0 | 5 / 10 |

(Seam index mapping: `DactylSequence.java:1028`.)

## 2. Fingertip ellipse — `imageView_single_finger_guideline`

Identity: `a.x0`, bound from `e2/w.P` (`0x7f080160`) at
`AeroxFingerCameraActivity.smali:2869-2885`. Its XML is `wrap_content`
with the 979×222 `guideline_fingertrip` drawable
(`dactyl_single_finger_guide_background.xml:17`), but `U1` overrides the
layout params at session setup. Dactyl runs in the default `mode == 3`
branch for **every** finger:

```java
// AeroxFingerCameraActivity.U1, mode != 1 branch
int h = (int) (5.61f * f5 * 0.88f);
int w = (h * 1054) / 938;
x0.getLayoutParams().width  = w;
x0.getLayoutParams().height = h;
x0.setRotationY(z3 ? 180.0f : 0.0f);   // z3 = seam finger index > 5
x0.setRotation(P2);                    // in-plane tilt
```

where `f5 = (displayWidth / 7) * F1`, and
`F1 = min(1, (previewH/previewW) / 1.7778)`. The per-finger `c`
percentage is applied **only in mode 1**
(`f10 = f10 * c[(finger-1)%5] / 100`). So in Dactyl:

- **Size:** identical formula for thumb→little, left and right. Nothing
  per-finger enters it.
- **RotationY (mirror):** 180° for seam fingers 6–10 (left hand), 0° for
  1–5 (right hand) — computed from the session's saved `m1`, at setup
  only.
- **In-plane rotation:** `setRotation(P2)` with `P2 = 12°` for all
  fingers in mode 3 (set in `onCreate`; mode 1 would give thumb 45°,
  others 10°).
- **In AUTO:** `DactylSequence` does not touch this view (per owner
  instruction), and the Route 1 sync (see `AUTO-Audit.md`) deliberately
  does not re-run the seam's `U1` relayout — that sized the guide from
  whatever preview rect was current mid-session. The ellipse therefore
  keeps the size and mirror the session opened with, while the pipeline's
  expected finger follows each capture. Its mirror for the other hand is
  the one remaining gap against a TRUE Walk.

## 3. Guide background — `view_single_finger_guide_background`

Identity: field `p2` in `AeroxFingerCameraActivity`, bound from
`e2/w.A1` (`0x7f080306`) at `AeroxFingerCameraActivity.smali:2823-2835`.
The XML includes it `match_parent`
(`dactyl_activity_finger_camera.xml:11`), but `U1` overrides it in
mode ≠ 1:

```java
int s = (int) (14.2f * f5 * 0.88f);
p2.getLayoutParams().width  = s;
p2.getLayoutParams().height = s;                 // forced square
p2.setRotationY(z3 ? 180.0f : 0.0f);
p2.setRotation(P2);                              // 12° in mode 3
```

- **Size:** a square of `(int)(14.2 * f5 * 0.88)`, centred on the
  preview rect — same for every finger and hand (mode 1 would instead
  keep the full-screen XML size).
- **RotationY:** seam sets it from the session's first finger, exactly
  like the ellipse. **But** in AUTO, Dactyl's Java layer re-points it at
  the *current* finger every frame, along with the label:

```java
// DactylSequence.java:601
private static float guideSide(int slot) {
    return slot < 5 ? 180f : 0f;      // SLOTS walks left hand first
}
// applied in updateGuide (DactylSequence.java:540) and the pre-draw hook (:714)
setRotationY(guide, side);
setRotationY(guideName, side);
```

## Summary table (all ten sessions, as shipped)

| Finger | Expected size | Ellipse size | Ellipse rotY | Bg size | Bg rotY (seam / AUTO) |
|---|---|---|---|---|---|
| R thumb (1) | 22 / 19 mm | formula above | 0° | square, formula above | 0° / 0° |
| R index (2) | 17 / 15 mm | same | 0° | same | 0° / 0° |
| R middle (3) | 17 / 15 mm | same | 0° | same | 0° / 0° |
| R ring (4) | 16 / 14 mm | same | 0° | same | 0° / 0° |
| R little (5) | 15 / 13 mm | same | 0° | same | 0° / 0° |
| L thumb (6) | 22 / 19 mm | same | 180° | same | 180° / 180° |
| L index (7) | 17 / 15 mm | same | 180° | same | 180° / 180° |
| L middle (8) | 17 / 15 mm | same | 180° | same | 180° / 180° |
| L ring (9) | 16 / 14 mm | same | 180° | same | 180° / 180° |
| L little (10) | 15 / 13 mm | same | 180° | same | 180° / 180° |

## Mismatches noted

1. Neither guide view's size ever changes per finger in mode 3, even
   though the expected finger width varies from 22 mm (thumb) to
   13–15 mm (little).
2. In an AUTO session the ellipse's mirror stays locked to whichever
   hand the *first* queued finger belongs to, while the background and
   label follow the current finger. The Route 1 sync (`AUTO-Audit.md`)
   re-points the pipeline's expected finger at every capture boundary but
   leaves the ellipse alone, so this mirror remains open: the guide's
   background and label are correct, the fingertip ellipse is not.
