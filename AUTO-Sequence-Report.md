# AUTO sequence and recovery

Dactyl 1.1.3 · Galaxy S21 Ultra and JVM regression coverage · 2026-12-18

## Operator behavior

Tap AUTO on the finger grid. The queue starts at the left thumb, proceeds
through the left little finger, then follows the same order on the right.
Tiles showing a saved thumbnail are omitted. The grid and camera show the absolute
finger position. By default each camera visit takes one finger. After verification,
AUTO saves it and displays the next finger while the next camera opens.
The grid schedules the next tile after 900 ms.

| Observation | Meaning and next action |
|---|---|
| A new finger appears | Lift the previous finger and present the named one. |
| SKIP / PASSER | Leave the current slot empty. The next empty tile opens automatically. Skipped slots are offered for retry at the end. |
| Checking captures… / Vérification… | The current finger has been captured. Wait for SDK verification. |
| Print saved / Empreinte enregistrée | Both writes succeeded. Lift the finger and prepare the named one. |
| Finger skipped / Doigt passé | The arrow marks an empty slot. The next camera will open automatically. |
| Retry / Réessayer in the camera | The SDK reset the attempt while keeping the camera open. Follow the first queued prompt again. |
| A finger and ▸ on the grid | AUTO paused. Tap to retry or hold to stop. Check the grid for missing prints. |
| AUTO ✓ | The walk reached completion. Check the grid before leaving the tag. |

Cancel or Back asks for confirmation after progress. A camera capture is
provisional until the SDK verifies it. Closing early can lose unverified
captures. Skipping every finger returns to the grid without claiming success.

## Implementation

- [DactylSequence](ifing/app/src/main/java/com/dactyl/scanner/DactylSequence.java)
  builds a queue before the tile press. The main activity passes a count of one
  to the SDK and routes capture results back to the sequencer. A delayed
  launch retains its queue until a retry, stop or result. Timers from a
  previous queue cannot advance its replacement.
- [The guide audit](AUTO-Audit.md) covers the difference between ordinal,
  grid slot and SDK finger. On a Galaxy S21 Ultra the previous multi-finger
  camera visit advanced to the left index with a live image but no tracking
  overlay. Starting a fresh camera for each finger resets the renderer.
  A disappeared camera ID also caused an Android exception during preview
  startup. The [camera helper](ifing/seam-patches/e2/l.smali) skips missing
  candidates and returns failure if the selected camera disappears.
- SKIP uses Cancel cleanup and advances the grid. The older multiple-record
  dispatcher remains covered by tests, but the app requests one capture.
- Fresh export decodes the previous record on the capture thread. AUTO
  retains the JPEG and exact record together for this attempt. A failed
  decode, empty JPEG or mismatched finger cannot be replaced by a later
  session-end export. The legacy SDK store still accepts ordinal writes.
- [The processor](ifing/seam-patches/e2/f.smali) reports the processor and
  record from the template success block. The completion callback closes
  verification. AUTO requires that same verified object, ordinal and
  expected finger. A processor status, a populated byte array or a verdict
  for an earlier attempt is insufficient. The SDK can clear its record
  list after processing without invalidating the saved verdict.
- The main activity writes the JPEG under both N2 and M2 names. AUTO
  checks both boolean results before setting the record flag. These are
  separate writes. If the second fails, the first file can remain. A save
  failure is logged and the run waits for manual retry. Successful partial
  sessions can continue automatically at the next untouched slot.

## Transition and recovery in 1.1.2

[DactylTransition](ifing/app/src/main/java/com/dactyl/scanner/DactylTransition.java)
uses matching opaque views on the grid and the incoming camera. Neither view
contains preview pixels. The grid animates the status indicator and the
camera fades its copy out over 150 ms when the startup lock clears and
guide setup has completed. If that signal never arrives, the camera layer
expires after 1.8 seconds. The entire transition expires after 5.5 seconds.
A failed launch, stopped run or completed sequence clears the layer. An
unverified result or failed write cannot trigger a saved confirmation.

## Regression checks

Run `python tests/jvm/run.py` from the repository root. The scenarios use
synthetic pixels, Android stubs and a simulated SDK. They check guide
geometry, a full ten-finger walk, stale callbacks, delayed launch, skips,
resets, wrong-hand records, absent verification, and failed writes.
Build both the Android tree and scanner patches using [TOOLING.md](ifing/TOOLING.md).
The callback signature changed, so an old scanner dex cannot be reused.

## Device results

On 2026-12-17 a Galaxy S21 Ultra (SM-G998U) ran the revised 1.1.1 debug
build in mode 1. The previous build had lost its tracking overlay on the
second finger despite updating the guide and preview index.

- The revised build exported five consecutive left-hand captures in SDK
  order 6, 7, 8, 9, 10. Each decode returned zero and JPEG compression
  succeeded. The next guide appeared about two seconds after each export.
- The guide crossed to the right thumb and advanced through the right
  little finger. Those five steps were skipped. The grid paused at
  `6/10 D pouce ▸`, the first missing slot.
- The task list reported five prints on the new test task. The pre-existing
  task still reported six. No fingerprint images were opened for inspection.

The 1.1.2 build (version code 6) resumed the same task after an in-place
update. AUTO skipped the five filled slots and exported SDK fingers 1–5
in order. Each returned zero and produced a JPEG. The next guide appeared
about two seconds after each of the first four exports. The operator
confirmed the transition covered the gallery. The grid displayed `AUTO ✓`
after the right little finger. These two runs cover all ten positions
across two builds. They do not establish image quality or reproduce the
earlier camera-ID race.

The first 1.1.3 trial on the same phone skipped the left thumb, then
verified and saved the left index and middle finger in one camera activity.
The next eligible frame arrived 1.31 s and 1.30 s after the respective
saves. The second capture confirms tracking recovered at least once.
The operator saw a full-screen transition even though the camera stayed
open. The subsequent UI revision replaced that overlay with a status label.
After cancellation the task list showed two saved fingers. The count was
still two after the in-place update to that revision.

In the next run, SKIP advanced from the left thumb directly to the left
ring finger. The app saved the ring and little fingers in the same camera
and restarted the preview on the right thumb. The operator still saw a
dark screen with a checkmark and the next finger. The SDK shutter callback
`e2.L$g$b.run` independently sets the Camera2 texture alpha to zero. A
further revision bypasses that line for intermediate Keep open captures,
restores preview opacity at verification and removes the inline checkmark.
The task list showed four saved prints after this update. No image content
was inspected. A complete ten-finger run remains to be verified.

On December 18 a single camera activity saved the left thumb, right
thumb, right index and right middle. The operator reported a slight tilt
in the saved middle print. The right ring guide appeared, but the SDK
repeatedly reported “Trop loin” and no ring capture completed. The log
confirmed the global index only. The [guide audit](AUTO-Audit.md) explains
the subsequent fix for stale size, baseline angle and tracking state.

After the fix the same task resumed with eight saved prints. The right
ring finger opened in a fresh camera with size index 4 and initial angles
10°/10°. The verified save advanced in place to the right little finger
with size index 5 and initial angles 10°/10°. The operator confirmed both
saves, and the grid displayed `AUTO ✓`. This establishes completion across
multiple runs. The previously saved middle print was unchanged.

A second trial skipped the five left fingers and started the camera on
the right thumb. The SDK verified and saved the thumb, index, middle and
ring in one camera visit. The log showed size indices 1, 2, 3, 4 and
initial angles 45°, 10°, 10°, 10° respectively. The ring preview resumed
at 09:17:21.319 and the save completed at 09:17:33.148, about 12 seconds
later. The same camera then resumed on the right little finger. The
operator compared the saved index and middle prints on the new task
and confirmed that the middle print was aligned.

To reproduce, use a test task with the four left non-thumb slots already
filled. Confirm SDK IDs 6 → 1 → 2 → 3 → 4, positions 1 → 1 → 2 → 3 → 4 and
initial angles 45° → 45° → 10° → 10° → 10°. Check the middle print’s
orientation and successful ring capture independently. Starting directly
on the ring finger checks a fresh camera only.

## Keep open experiment in 1.1.3

Use **Settings → AUTO camera → Keep open (experimental)** or **Paramètres →
Caméra AUTO → Garder ouverte (expérimental)**. The setting persists across
tasks and takes effect when a run starts. **Restart for each finger** remains
the default. This experiment reuses a Camera2 activity across separate
single-finger SDK attempts. The last finger, SKIP and Cancel use the grid.

The current build uses an animated full-screen checkmark after both writes
succeed. It shows the next empty finger and its position on the current
camera window. The gallery stays in the background. The confirmation
holds for 650 ms and fades for 150 ms. Neither an early frame nor a
delayed restart changes this schedule. If tracking takes longer, the
camera label shows **Preparing…** or **Préparation…** until a frame arrives.
SKIP remains hidden until the tracker resumes. SKIP and fallback still
use the gallery cover when changing cameras.

1. On SDK success, `e2.f.e` offers the result to `continueInCamera`. The
   processor, active camera, engine, record and finger must agree. The
   normal grid result handles incompatible sessions. An intermediate
   verified capture is saved before the queue advances. A failed save
   leaves the slot for manual retry.
2. The SDK releases its job after the callback returns. After 550 ms the
   app checks the job count and camera state before asking the SDK to
   clear its old records. It resets the ordinal, syncs the next finger,
   restarts repeating requests and reattaches the frame dispatcher.
3. A matching frame past the dispatcher gates logs `preview resumed in place`.
   If setup fails, the engine stays busy or no eligible frame arrives
   within 2.2 seconds of restart, `reopening preview` marks recovery.
   AUTO uses fresh camera visits for the rest of that run. The saved
   finger stays filed and the next unsaved slot opens.
4. A live preview alone cannot establish tracking. If the circles do
   not return, cancel, select **Restart for each finger** and resume AUTO.
   For device validation, check a second verified capture, the hand change
   and the final ten filled slots. Check logs for fallback during the run.

All 79 JVM tests passed. The suite covers ten simulated captures in one
activity, a hand change across filled slots followed by SKIP, duplicate
completion, cancellation during restart, failed verification and writes,
a busy engine, missing guide geometry and missing frames. The AUTO
checkmark is scoped to the task that reached completion. These tests cannot measure live tracking.

## Device checklist

Use a new test tag. Check both the preview and the saved results.

1. Capture all ten fingers. Compare the pill, guide and preview at each
   transition, especially left little to right thumb. Verify the guide
   tracks movement after every capture. Check all ten thumbnails after
   returning to the grid and reopening the tag.
2. Repeat with a filled left thumb and one filled right finger. Confirm
   the camera count excludes both and neither image changes.
3. Skip a middle finger and the last finger. Verify the remaining prints
   and retry the empty slots. Skip every finger on an empty tag separately.
4. Force a poor capture and retry. Confirm that a reset is labeled and
   no old image is used. Cancel partway through another visit and check
   that no unverified record is filed.
5. For a stall, compare `DactylCapture` messages for finger sync, guide
   layout, fresh export and session reset. If the prompt and pipeline
   advance together but tracking stops, inspect the camera/SDK callbacks.
   A touch-lock timeout only re-enables controls. It cannot prove that
   the native preview is delivering frames.

The queue uses the tile drawable as its filled-state signal. The model
does not establish how every vendor drawable, native handle or camera
driver behaves. The SDK verdict concerns the record passed to it. AUTO
cannot establish which physical finger the operator presented.
