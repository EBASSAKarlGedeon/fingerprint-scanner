# iFING+ Scanner - reconstructed source

A source-level reconstruction of the shipped Android app com.winningi.www.aerox_scanner
version 1.2.1 (versionCode 50), distributed as iFING+Scanner_1.2.1_APKPure.xapk.

It is built to be rebuilt, not merely read: the project compiles, dexes, packages and signs,
and the resulting APK contains every one of the 11,886 classes the original dex contains.
REPORT.md explains what is faithful to the binary, what is inferred, what is missing and
what was never verified.

## How the code is stored

The reconstruction is deliberately split in two:

- app/src/main/java - Java, for every class that a Java compiler can express (1,500 files,
  1,664 classes; 1,632 original classes plus 32 additive ones). Readable, editable, recompiled
  by Gradle.
- local-only/seam-smali - the rest of the app, kept as original smali and assembled into one
  dex (10,254 classes). Those classes are the shipped bytecode itself: not decompiler output,
  not a guess.
- seam/ - compile-only stub jars used to type-check the Java tree against the seam classes.

tools/splice_seam.py merges the two back into one APK. A class is therefore either
readable Java or the exact original bytecode; nothing in between.

## Layout

    ifing/
      app/src/main/java/com/winningi/aerox/aeroxsdk/view/
                                    AEROX SDK view layer rebuilt in Java
      app/src/main/java/com/winningi/www/aerox_scanner/
                                    app-level helpers rebuilt in Java
      app/src/main/java/<short names>/  R8-renamed app, SDK and library classes (Java half)
      app/src/main/res/             1,072 resources (base split + mdpi + en)
      app/src/main/assets/          capture tutorials (GIF) and baseline profile
      app/src/main/jniLibs/arm64-v8a/  libAEROX_BSP_FINGER.so, libAEROX_BSP_FINGER_NDK.so
      app/src/main/AndroidManifest.xml  permissions and components of the base APK
      native/                       Ghidra exports, symbols, strings, decompiled C of both .so
      rebuild/                      resource id snapshots and apktool decode metadata
      app/stable-ids.txt            original resource name -> id pins, passed to AAPT2
      seam/                         compile-only stub jars for the smali half
      tools/                        SeamDex.java, splice_seam.py, rebuild_seam.py,
                                    compare_classes.py, check_stubs.py,
                                    check_resource_ids.py, dexinfo.py
      TOOLING.md                    how to run the reverse-engineering toolchain again
      ../local-only/seam-smali/     original smali classes that make up the seam
      ../local-only/seam.dex        assembled seam (rebuildable from seam-smali)
      REPORT.md                     what is known, inferred and unknown

Most of the app is not under com/winningi: after R8, MainActivity_Scanner, the AEROX SDK
facade and the capture activities live in short top-level packages, the same way they do in
the shipped dex. Find a screen by its class name in the dex (REPORT.md, section 5), not by
its package.
## Build

    cd ifing
    $env:JAVA_HOME = 'C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot'
    .\gradlew.bat :app:assembleDebug --offline
    python tools/splice_seam.py --apk app/build/outputs/apk/debug/iFING+Scanner-debug.apk `
           --seam ..\local-only\seam.dex --out ..\local-only\spliced.apk

Requirements: JDK 17+ (tested with 21) and an Android SDK with platform 36. The wrapper pins
Gradle 8.14. The first command alone yields a signed debug APK containing only the Java half;
the second command merges in the seam and signs the result, which is the APK the app is
meant to run from. The seam dex is built by tools/SeamDex.java from a smali tree, which is
evidence rather than source - REPORT.md, section 9.

The build passes app/stable-ids.txt to AAPT2, pinning all 4,204 original resource names to the
numeric ids baked into the seam bytecode. This is automatic. If you rename or remove an existing
resource, regenerate the pin file (REPORT.md, section 9); adding resources is safe.

The result is signed with the local debug key. The shipped signing key is not available, and
an APK signed with a different key cannot update an installed copy of the original app.

## What to know before touching code

- Decompiled Java, not Kotlin. Lambdas became anonymous classes, when became switch, string
  templates became StringBuilder chains.
- Names are R8 artifacts (MainActivity_Scanner, p127e2.C6048T, D0.e) and method names follow
  JADX's synthetic pattern (m24336r0, mo1181a). Keep them while you still want to diff against
  the binary.
- Resource ids are literal integers in the Java tree and in the seam bytecode, because the
  shipped dex contains only literals. app/stable-ids.txt keeps those numbers aligned with the
  rebuilt resource table; the R classes the build generates are never referenced.
- The tree contains class-name pairs that differ only by case (l2.h and L2.h). The build
  handles that for you; do not copy the tree into a case-insensitive directory in place.
- The repository stores those case-differing paths too. On Windows, mark the clone directory
  case-sensitive (fsutil file setCaseSensitiveInfo <dir> enable) and set core.ignorecase=false
  before checkout, or clone on a case-sensitive file system; otherwise one file of each pair
  is silently lost.
- The native engine is prebuilt and ARM64-only. Capture cannot work on x86 emulators.

## Where to start

| Question | Where |
| --- | --- |
| What does the home screen do? | class com.winningi.www.aerox_scanner.MainActivity_Scanner (smali half) |
| How is a fingerprint captured? | com/winningi/aerox/aeroxsdk/view/ (Java half) |
| How is the SDK called? | the AEROX SDK facade in com/winningi/aerox/aeroxsdk/ |
| How is the license checked? | native AEROX_BSP_FINGER_API_Init plus its Java caller |
| Where are captures stored? | com/winningi/www/aerox_scanner helpers (keystore + AES) |
| How does the paywall work? | MainActivity_Scanner (Play Billing) |
| What is inside the .so? | native/core/exports.txt, native/core/functions.tsv, native/ndk/ |
REPORT.md carries the full split, the coverage numbers, the verification commands and the
open questions.
