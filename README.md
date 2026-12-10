# Dactyl — fingerprint scanner

Dactyl is a buildable, modifiable reconstruction of a shipped Android fingerprint
scanner app, fully rebranded (package `com.dactyl.scanner`). The readable Java half
(~1,664 classes) and the original-bytecode smali seam (10,254 classes) are merged back
into a single signed APK that runs on device: enroll/capture fingers and palms,
AUTO-sequenced scanning that skips finished slots, four palettes (Azure, Ridge,
Graphite, Amethyst) in light and dark, a general Settings screen (appearance, the
default JPG/WSQ image format for new tags, and French/English language following the
phone until chosen), and an AUTO capture sequence with camera-screen SKIP.

The scanner's native engine is a third-party prebuilt library (the ARM64 `.so` files
under `ifing/app/src/main/jniLibs/`); the surrounding app source is provided for
study and modification.

## Documents

| File | What it is |
| --- | --- |
| [`ifing/README.md`](ifing/README.md) | Project deep-dive: layout, build shape, where to start in the code |
| [`ifing/TOOLING.md`](ifing/TOOLING.md) | The build handbook: exact commands, rename/literal specs, verification gates, traps |
| [`ifing/REPORT.md`](ifing/REPORT.md) | The original reconstruction report (historical; banner notes what has since changed) |
| [`ANDROID-RE-GUIDE.md`](ANDROID-RE-GUIDE.md) | The project-agnostic reverse-engineering field guide this app was rebuilt with |

## Building

Requires JDK 17+ (tested 21), Android SDK platform 36 + build-tools 35.0.0, and the
git-ignored `local-only/` evidence tree (pristine smali from the original APK). The
full command sequence — Gradle tree build, seam rebuild, dex assembly, splice — is in
[`ifing/TOOLING.md`](ifing/TOOLING.md) (quick start). The runnable artifact is
`local-only/spliced.apk`; it is signed with a local debug key and cannot update an
install of the original app.

Status: verified on a Samsung SM-G998U (Android 15). Native capture is ARM64-only;
some capture paths still need a real finger to confirm end-to-end.
