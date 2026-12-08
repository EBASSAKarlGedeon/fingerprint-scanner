# Reconstruction report - iFING+ Scanner 1.2.1 (com.winningi.www.aerox_scanner)

This file states what is known, what is inferred and what is unknown about the rebuild in this
directory. Every number below was produced by a command in the tools directory or by the build
itself; the originals those numbers describe are the shipped split APKs.

## 1. The shipped artifact (observed)

| Item | Value |
| --- | --- |
| Distribution file | iFING+Scanner_1.2.1_APKPure.xapk |
| SHA-256 of that file | EE60D1A1BCB23FB65E09E03553625A832C06518310086325B0B710B209F1A4E8 |
| Layout | base APK + config.arm64_v8a.apk + config.en.apk + config.mdpi.apk |
| package | com.winningi.www.aerox_scanner |
| versionCode / versionName | 50 / 1.2.1 |
| compileSdk / targetSdk / minSdk | 36 / 36 / 23 |
| classes.dex | 7,869,976 bytes, format 035, 11,886 classes, 62,846 methods, 35,617 strings |
| native | libAEROX_BSP_FINGER.so (1,245,376 B, ARM64) and libAEROX_BSP_FINGER_NDK.so (69,704 B, ARM64) |

The dex is a single file containing application code, the AEROX SDK and every library the app was
linked against (AndroidX, Material, Play services Ads, Play Billing, WorkManager, datatransport).
The original build ran R8 in full mode with obfuscation, which is why most library classes and all
app classes carry short names (p143i2.C6198a, D0.e, MainActivity_Scanner).

## 2. What this reconstruction is

The rebuild is Java for everything a Java compiler can express and original smali for the rest,
assembled back into a single dex. The two halves are kept in separate build steps and merged at the
end, so each class is either readable Java or the exact shipped bytecode, never a paraphrase:

| Part | Location | Size |
| --- | --- | --- |
| Java tree | app/src/main/java | 1,879 files (2,152 classes compiled, 21 of them new) |
| Seam (original smali) | local-only/seam-smali, assembled to seam.dex | 9,755 files, 8,343,632-byte dex |
| Merge | tools/splice_seam.py | d8 merge of tree dex + seam dex, zipalign, apksigner |

After the merge the APK contains 11,940 class definitions: all 11,886 original classes and 54
additional ones (section 6). No original class is missing.

## 3. How the split was decided

The rule is mechanical: a class is rebuilt in Java when javac accepts the JADX output for it, and is
kept as smali otherwise. The split is therefore not a judgement call per file but the fixed point of
compiling the whole decompilation:

1. JADX 1.5.7 decompiled all 11,886 classes into 9,966 top-level Java files.
2. Every file javac rejected (6,974 files after repair attempts) and every class JADX never emitted
   at all (1,130 top-level classes have no file) goes to the seam.
3. The seam is the complement of the compiled tree: the staging step takes every smali file whose
   class is not produced by :app:compileTree. That definition is what makes the rebuild complete.
   An earlier attempt staged only the classes JADX had no file for and silently dropped the 6,974
   classes it did have a file for but could not compile. The dex diff in section 5 caught it.

## 4. Coverage

| Measure | Count |
| --- | --- |
| Classes in the shipped dex | 11,886 |
| Classes present in the rebuilt dex | 11,886 (100%) |
| ... rebuilt from Java | 2,131 |
| ... rebuilt from original smali | 9,755 |
| Additional classes not in the shipped dex | 54 |
| Java source files in the tree | 1,879 |
| Smali files in the seam | 9,755 |
| Resources | 1,072 files (base split + mdpi + en) |
| Assets | 23 files |

Method bodies are original bytecode for the seam half. For the Java half they are decompiler output
that was repaired until it compiles; it is not guaranteed to be instruction-identical to the
original, only behaviourally equivalent as far as static inspection can tell.

## 5. What was verified, and how

- Class parity. tools/dexinfo.py lists the class descriptors of a dex. Diffing the merged dex
  against the shipped classes.dex gives zero missing names and 54 extra ones. This check is the one
  that matters: an APK can build, install and start while missing thousands of classes.
- Manifest parity. aapt2 dump badging on the rebuilt APK and on the shipped base APK agree on
  package, versionCode, versionName, minSdk, targetSdk, permissions, launcher activity and label.
- Entry points. All manifest components were checked against the dex; 24 of 30 resolve. The 6 that
  do not are also absent from the shipped dex - see section 7.
- Signature. The merged APK verifies with apksigner verify (debug key; the shipped signing key is
  not available and is not needed to run the app).
- Source-tree integrity. app/src/main/java contains exactly the 1,879 files javac accepts; the
  rejected ones are kept in local-only/jadx-excluded as evidence.

## 6. Known deviations (deliberate or unavoidable)

1. 54 extra classes. 19 are the generated R family (R, R$id, ...) which the shipped dex does not
   contain because R8 inlined the ids. 35 are compiler artifacts R8 had eliminated: anonymous-class
   copies (D2.h$1, m.c$2), interface default-method accessors (D0.e-IA), companion holders (z.b$-CC)
   and $$ExternalSyntheticBackportWithForwarding0 helpers. They are additive and cannot change
   behaviour, but they shift dex statistics.
2. Resource ids. Ids appear as literal integers in the Java tree, not as R.type.name, because the
   shipped dex itself contains only literals. R classes exist only as a side effect of the build and
   are never referenced.
3. catch (RemoteException). R8 removed Throws attributes, so AIDL-generated code that catches or
   declares RemoteException cannot always be spelled the way the original source was. 157 files in
   the tree contain such a catch. Where a declaration had to be restored by hand the code still
   compiles and behaves the same; where that was impossible the class went to the seam.
4. '??' in decompiled expressions. JADX emits ?? where a ternary could not be typed. Those files are
   in local-only/jadx-excluded; the shipped bytecode for them is in the seam.
5. Desugaring. The tree is compiled with Java 17 and dexed with --no-desugaring, and the seam is
   already-dexed bytecode, so no lambda or default-method rewriting happens on top of what the
   original build produced.
6. Native code is shipped as-is. Nothing in the .so files was modified, rebuilt or patched.
7. MainActivity_Scanner remains in the seam. JADX emits it as one file with 155 nested classes
   whose simple names collide after R8 (A, A0, B, B0, ... alongside a, a0, ...), and javac
   rejects the re-declared types. A flattening experiment was run and reverted; the class ships
   as original smali like the other 9,754 seam classes, so its behaviour is exact but it is not
   part of the editable Java tree.

## 7. Defects found in the shipped app (reproduced, not introduced)

Six manifest components are declared but do not exist in the shipped dex:
androidx.work.impl.background.systemalarm.ConstraintProxy$BatteryChargingProxy,
...$BatteryNotLowProxy, ...$NetworkStateProxy, ...$StorageNotLowProxy, ...ConstraintProxyUpdateReceiver,
com.google.android.datatransport.runtime.backends.TransportBackendDiscovery and
com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerSchedulerBroadcastReceiver.
The shipped app would therefore fail on the code paths that instantiate them (WorkManager constraint
broadcasts, datatransport backend discovery at startup). The rebuild matches the original exactly
here, including the defect. The app is also ARM64-only and cannot run on x86_64 emulators.

## 8. Unresolved

- The APK was never executed. No Android device or ARM64 emulator was available in this
  environment. Static checks (dex parity, manifest parity, component resolution, signature,
  resource compilation) all pass, but the first launch on hardware is still untested.
- Cross-half contracts. Classes in the seam are the original bytecode, so their logic is exact;
  what is not exercised is any reflection or JNI contract between seam classes and the rebuilt tree.
- Stub freshness. seam/dex2jar-stubs.jar is generated from the seam dex. If the seam is regenerated,
  the stub jar must be regenerated too, or the tree may compile against signatures that no longer
  match the runtime classes.
- Upstream source. Nothing here is the original source. Class, method and field names in the tree
  are decompiler artifacts, not the names the developers wrote.

## 9. Rebuilding

    cd ifing
    set JAVA_HOME=C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot
    gradlew.bat :app:assembleDebug --offline
    python tools/splice_seam.py --apk app/build/outputs/apk/debug/iFING+Scanner-debug.apk \
           --seam ..\local-only\seam.dex --out ..\local-only\spliced.apk

The seam dex is produced by tools/SeamDex.java from a smali tree and is not rebuilt by Gradle: it
needs the decompiled smali, which is verification material rather than source. That is the one step
that cannot be re-run from this repository alone. To rebuild the seam for a modified tree, stage the
smali files whose classes the tree does not already produce, then run SeamDex over that directory:

    cd ifing\tools
    java -cp ..\..\local-only\tools\apktool_3.0.3.jar;. SeamDex <smali-root> <out.dex> 23

## 10. Build mechanics worth knowing

Three separate failures came from the fact that the dex contains classes whose names differ only by
case (l2.h and L2.h, u1.K and u1.k):

1. javac identifies a compilation unit by file path and Windows compares paths case-insensitively,
   so one of each pair was silently replaced by the compile-only stub. The build now stages the tree
   into numbered roots (:app:stageJavaSources) so every path differs by more than case.
2. javac's output tree has the same problem, so a class was silently overwritten by its case-twin.
   The build marks build/tree-classes case-sensitive before compiling.
3. d8 refuses a directory containing two entries that differ only by case (Cannot add an edge from
   a node to itself). The tree is therefore packaged into tree.jar before AGP dexes it.

None of these steps is needed on a case-sensitive file system; all of them are harmless there.

