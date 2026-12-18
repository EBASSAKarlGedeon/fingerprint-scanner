# Dactyl project guidance

Dactyl is a reconstructed Android fingerprint and palm capture app. The app package is `com.dactyl.scanner`. The Android project lives in `ifing/`.

## Working in this repository

- Read `README.md`, `ifing/README.md`, and the relevant sections of `ifing/TOOLING.md` before changing the build or scanner integration. `AUTO-Sequence-Report.md` and `AUTO-Audit.md` describe the capture sequence and its known limitations.
- App-owned Java is under `ifing/app/src/main/java/com/dactyl/scanner/`. Much of the remaining source is reconstructed or third-party code. Trace ownership before changing it.
- Tracked Smali changes belong in `ifing/seam-patches/`, using the original pre-rename paths. `local-only/` contains ignored tools, generated files, and reference material. Rebuild generated seam files from the tracked patches rather than treating them as the source of truth.
- Preserve resource IDs pinned in `ifing/app/stable-ids.txt`. Changes to Java and Smali integration must agree on class names, method signatures, and the final merged APK.
- Preserve existing user changes and unrelated untracked files. Do not commit biometric captures or device dumps.
- Make regular, focused commits as work progresses. Follow the user's instructions for branches, pushes, tags, and releases.

## Build and verification

- Run `python tests/jvm/run.py` from the repository root for the simulated capture and settings tests. Add targeted regression coverage when changing capture state, persistence, or other failure paths.
- Build and package the complete app using the Java tree and Smali seam workflow in `ifing/TOOLING.md`. A Gradle debug APK alone does not contain the complete reconstructed app. Verify signing and investigate class comparison differences in the context of intentional renames and code changes.
- The JVM harness simulates Android and the scanner SDK. It does not establish live camera tracking, fingerprint quality, or full device behavior. Report what was verified on a physical device and what remains untested.
- Use the Android development and device-testing skills available in the environment when relevant. The connected phone can be operated with ADB and scrcpy when available. Preserve the user's app data when installing an update.

## AUTO capture

- The default sequence opens a fresh camera for each finger. The optional keep-open mode is experimental and restarts tracking within the camera activity.
- Preserve verified capture-to-finger mapping and existing prints. Consider cancellation, skips, delayed callbacks, retries, profile changes, and partial file writes when modifying AUTO.
- Use the version in `ifing/app/build.gradle.kts` as the app version source. Update release documentation when the user requests a release or version change.
