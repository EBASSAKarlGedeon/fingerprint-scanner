# Dactyl - fingerprint scanner, reconstructed source

A source-level reconstruction of the shipped Android app iFING+ Scanner 1.2.1
(versionCode 50, `com.winningi.www.aerox_scanner`, distributed as
`iFING+Scanner_1.2.1_APKPure.xapk`), subsequently rebranded end-to-end (Tiers 1-3)
as **Dactyl**: package `com.dactyl.scanner`, versionName `1.2.0-alpha.3` / versionCode `10`,
vendor ads, brand artwork and outbound links removed, four palettes
(Azure / Ridge / Graphite / Amethyst) each in light and dark, a Settings screen
(appearance, default JPG/WSQ format for new tags, French/English language - following
the phone until the user picks), and an AUTO capture sequence with a SKIP control on
the camera screen.

[AUTO](../AUTO-Sequence-Report.md) opens a fresh camera for each
empty finger slot by default. The experimental **Keep open** setting restarts
Camera2 tracking inside the current activity after a verified intermediate save.
Both paths export the capture synchronously. Saving requires a fresh JPEG
and an SDK verdict for the same record. Rebuild the scanner patches together
with the Java tree when changing the callback signatures.
The top menu reads the version string generated from Gradle's `versionName`.

It is built to be rebuilt, not merely read: the project compiles, dexes, packages and
signs, and the merged dex holds 11,963 classes - the original 11,886 with 339 renamed
to Dactyl names, plus 77 additional classes. REPORT.md is the dated reconstruction
report (what is faithful to the binary, what is inferred, what was never verified);
TOOLING.md is the current build/verification handbook.

## How the code is stored

The reconstruction is deliberately split in two:

- app/src/main/java - Java, for every class that a Java compiler can express (1,509
  source files). The build contributes 1,709 classes including generated code. Readable, editable, recompiled
  by Gradle.
- local-only/seam-smali - the rest of the app, kept as original smali and assembled into
  one dex (10,254 classes). Those classes are the shipped bytecode itself: not
  decompiler output, not a guess. This directory is git-ignored evidence, regenerated
  by `rebuild_seam.py` - never hand-edit it.
- seam-patches/ - 21 whole-file smali patches (pristine pre-rename coordinates)
  applied over the copied smali at seam rebuild time: the sanctioned way to change a
  seam class (live-capture self-close fixes, MainActivity hooks, format seeding).
- seam/ - compile-only stub jar used to type-check the Java tree against the seam.

`tools/splice_seam.py` merges the two halves back into one APK (d8 merge, zipalign,
debug-key signing). A class is therefore either readable Java or the exact original
bytecode; nothing in between.

## Layout

    ifing/
      app/src/main/java/com/dactyl/scanner/
                                    Dactyl classes: ThemeManager, SettingsActivity,
                                    DactylSettings, DactylSequence/DactylAutoButton,
                                    DactylUi/DactylDiag, aeroxsdk/ view layer
      app/src/main/java/<short names>/  R8-renamed app, SDK and library classes (Java half)
      app/src/main/res/             1,095 resources (base split + mdpi + en)
      app/src/main/assets/          capture tutorials (GIF) and baseline profile
      app/src/main/jniLibs/arm64-v8a/  libAEROX_BSP_FINGER.so, libAEROX_BSP_FINGER_NDK.so
                                    (library names kept verbatim - the .so embeds them)
      app/src/main/AndroidManifest.xml  permissions and components
      app/stable-ids.txt            4,205 resource name -> id pins, passed to AAPT2
      native/                       Ghidra exports, symbols, strings, decompiled C of both .so
      rebuild/                      resource id snapshots and apktool decode metadata
      seam/                         compile-only stub jar for the smali half
      seam-patches/                 21 whole-file seam patches (pristine coordinates)
      tools/                        SeamDex.java, splice_seam.py, rebuild_seam.py,
                                    compare_classes.py, check_stubs.py,
                                    check_resource_ids.py, dexinfo.py
      TOOLING.md                    how to run the toolchain again (build, gates, traps)
      REPORT.md                     the original reconstruction report (historical)
      ../local-only/seam-smali/     original smali classes that make up the seam
      ../local-only/seam.dex        assembled seam (rebuildable)
      ../local-only/smali-cs/full/smali/  pristine smali the seam is regenerated from

Most of the app is not under an intelligible package: after R8, the shipped dex keeps
app, SDK and library classes in short top-level packages, and the seam half still does.
The Dactyl-named shell - `com.dactyl.scanner.MainActivity`, the
`com.dactyl.scanner.aeroxsdk.view.Dactyl*CameraActivity` components, the theme and
settings classes - is where the readable surface lives. Find a screen by its class
name in the dex (REPORT.md, section 5), not by its package.

A handful of baked-in identifiers were deliberately *not* renamed because changing
them breaks device data or the native engine: the `.so` library names, the
AndroidKeyStore aliases/key file, the SDK data directory exceptions, and template
filenames. TOOLING.md lists them; do not "fix" them casually.

## Build

Full commands, rename/literal specs and verification gates are in TOOLING.md
(quick start and sections 4-5). The shape of it:

    cd ifing
    $env:JAVA_HOME = 'C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot'
    $env:ANDROID_HOME = "$env:LOCALAPPDATA\Android\Sdk"
    .\gradlew.bat :app:compileTree --console=plain
    python -I tools\rebuild_seam.py --smali ..\local-only\smali-cs\full\smali `
           --tree-classes app\build\tree-classes --out ..\local-only\seam-smali `
           --patches seam-patches --renames "<7 pairs, TOOLING section 4>" `
           --literals "<7 pairs, TOOLING section 4>"
    cd tools
    java -cp '..\..\local-only\tools\apktool_3.0.3.jar;.' SeamDex `
            '..\..\local-only\seam-smali' '..\..\local-only\seam.dex' 23
    cd ..
    .\gradlew.bat :app:assembleDebug --console=plain --rerun-tasks
    python -I tools\splice_seam.py --apk app\build\outputs\apk\debug\Dactyl-debug.apk `
           --seam ..\local-only\seam.dex --out ..\local-only\spliced.apk

Requirements: JDK 17+ (tested with 21) and an Android SDK with platform 36 and
build-tools 35.0.0. The wrapper pins Gradle 8.14. Run Gradle online unless the
dependency cache is warm (`--offline` fails cold). `--rerun-tasks` is needed after
resource or namespace changes; seam-only changes can reuse the existing tree APK in
the splice step. The tree APK alone (`Dactyl-debug.apk`) contains only the Java half -
`local-only\spliced.apk` is the runnable app.

`local-only/` is git-ignored evidence (pristine smali, original APK, seam dex). A bare
clone needs it - or the original XAPK decoded the same way - before the seam can be
rebuilt; see TOOLING.md section 8.

The build passes app/stable-ids.txt to AAPT2, pinning all 4,205 resource names to the
numeric ids baked into the seam bytecode. This is automatic. If you rename or remove
an existing resource, keep its pin under the new name (same numeric id) and check the
seam for numeric references first - TOOLING.md trap 13; adding resources is safe.

The result is signed with the local debug key. The shipped signing key is not
available, and an APK signed with a different key cannot update an installed copy of
the original app.

## What to know before touching code

- Decompiled Java, not Kotlin. Lambdas became anonymous classes, when became switch,
  string templates became StringBuilder chains.
- Dactyl classes carry real names; everything else keeps its R8 artifacts
  (`p127e2.C6048T`, `D0.e`) and JADX's synthetic method names (`m24336r0`, `mo1181a`).
  Keep them while you still want to diff against the binary / pristine smali.
- Resource ids are literal integers in the Java tree and in the seam bytecode, because
  the shipped dex contains only literals. app/stable-ids.txt keeps those numbers
  aligned with the rebuilt resource table; the R classes the build generates are
  never referenced.
- Seam classes are changed only via seam-patches/ (whole-file replacements in
  pristine coordinates; renames and literal rewrites run after the patches - TOOLING.md
  section 4). Hand edits inside local-only/seam-smali are erased by the next rebuild.
- The tree contains class-name pairs that differ only by case (l2.h and L2.h). The
  build handles that for you; do not copy the tree into a case-insensitive directory
  in place. The repository stores those case-differing paths too. On Windows, mark
  the clone directory case-sensitive (fsutil file setCaseSensitiveInfo <dir> enable)
  and set core.ignorecase=false before checkout, or clone on a case-sensitive file
  system; otherwise one file of each pair is silently lost.
- Private seam fields are not writable from inner classes (synthetic bridge accessors
  exist for a reason - a direct iput is an IllegalAccessError at runtime). TOOLING.md
  trap 15.
- Live tag records are encrypted files under files/DactylSdk/*.tag on device; format
  verification without the keystore key is a ciphertext exercise - TOOLING.md trap 16.
- The native engine is prebuilt and ARM64-only. Capture cannot work on x86 emulators.

## Where to start

| Question | Where |
| --- | --- |
| What does the home screen do? | class com.dactyl.scanner.MainActivity (seam half, patched; hosts Personalize / Image Browser / Task Browser screens) |
| How is a fingerprint captured? | com.dactyl.scanner.aeroxsdk.view.DactylFingerCameraActivity (seam) over the SDK in com.dactyl.scanner.aeroxsdk/ |
| Palm capture / enrollment? | DactylPalmCameraActivity / DactylEnrollActivity (seam) |
| How does AUTO sequencing work? | com.dactyl.scanner.DactylSequence + DactylTransition + DactylAutoButton (tree) |
| Themes and Settings? | com.dactyl.scanner.ThemeManager, SettingsActivity, DactylSettings (tree) |
| How is the license checked? | native AEROX_BSP_FINGER_API_Init plus its Java caller (library name kept verbatim) |
| Where are captures stored? | files/DactylSdk/*.tag - keystore + AES helpers still in obfuscated seam packages |
| What is the default JPG/WSQ seeding? | seam patches in MainActivity (V3) and MainActivity$F0 - TOOLING.md trap 15 |
| How does the paywall work? | MainActivity (seam, Play Billing classes) |
| What is inside the .so? | native/core/exports.txt, native/core/functions.tsv, native/ndk/ |

REPORT.md carries the original split, coverage numbers, verification commands and
open questions as of the reconstruction; TOOLING.md carries everything since,
including the Tier 1-3 renames and the current gates.
