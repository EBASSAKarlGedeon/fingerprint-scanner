# Reconstruction report - iFING+ Scanner 1.2.1 (com.winningi.www.aerox_scanner)

This file states what is known, what is inferred and what is unknown about the rebuild in this
directory. Every number below was produced by a command in the tools directory or by the build
itself; the originals those numbers describe are the shipped split APKs.

> **Historical report.** Everything below describes the reconstruction as originally built,
> under the original identity (`com.winningi.www.aerox_scanner`, iFING+ Scanner 1.2.1). The
> app has since been fully rebranded as **Dactyl** (`com.dactyl.scanner`, versionName 1.0.0):
> Tier 1-3 renames, ads/vendor links removed, four palettes x light/dark, a Settings screen,
> and JPG/WSQ default-format seeding (16 seam patches). Where the text below names Winningi
> identifiers, `iFING+Scanner-debug.apk`, or 4,204 pins, read the addendum at the end of this
> file and `TOOLING.md` for the current state. The reconstruction findings themselves
> (artifact, fidelity split, unknowns) are unchanged.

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
| Java tree | app/src/main/java | 1,500 files (1,664 classes compiled: 1,632 original + 32 additive) |
| Seam (original smali) | local-only/seam-smali, assembled to seam.dex | 10,254 classes, 8,541,800-byte dex |
| Merge | tools/splice_seam.py | d8 merge of tree dex + seam dex, zipalign, apksigner |

After the merge the APK contains 11,918 class definitions: all 11,886 original classes and 32
additional ones (section 6). No original class is missing, and no original class is missing a
field or method (section 5).

## 3. How the split was decided

The rule is mechanical: a class is rebuilt in Java when javac accepts the JADX output for it, and is
kept as smali otherwise. The split is therefore not a judgement call per file but the fixed point of
compiling the whole decompilation:

1. JADX 1.5.7 decompiled all 11,886 classes into 9,966 top-level Java files.
2. Every file javac rejected and every class JADX never emitted at all goes to the seam. After the
   repairs described below, javac accepts 1,500 files and produces 1,664 classes.
3. The seam is the complement of the compiled tree: the staging step takes every smali file whose
   class is not produced by :app:compileTree. That definition is what makes the rebuild complete.
   An earlier attempt staged only the classes JADX had no file for and silently dropped the 6,974
   classes it did have a file for but could not compile. The dex diff in section 5 caught it.
4. Compiling is not sufficient. JADX prints a compilable class while dropping members the original
   dex contains: synthetic bridge methods, synthetic fields (for example the `$VALUES` array of an
   enum, renamed by JADX), and `<clinit>` blocks. Seam bytecode still invokes those members, so the
   app links but crashes at runtime with NoSuchMethodError/NoSuchFieldError. A member-level audit
   (local-only/jc/audit_members.py) compares every declared field and method of every original class
   against the rebuilt dex. 406 classes failed the audit and were moved to the seam; 2 more are
   constructorless R8 skeletons that Java cannot express (`D2/i`, `m2/l`), and because `D2/j..r,d`
   extend `D2/i` they were moved as one chain. The final audit reports 0 flagged classes.
5. JADX also deobfuscates R8-renamed overrides: it prints the source-level library name instead of
   the dex name (for example `listIterator` instead of `q`, `getItem` instead of `c`). While both
   ends are in the Java tree this is self-consistent; once the callee moves to the seam, the caller
   must use the dex name or javac resolves an inherited member and dispatches to the wrong method.
   Six call sites were corrected by hand against the original smali: r1/o.java, i1/A.java,
   androidx/appcompat/widget/E.java, t1/X.java, t1/Y.java and a/a.java. A call-target audit of the
   remaining tree classes has not been run (section 8).

## 4. Coverage

| Measure | Count |
| --- | --- |
| Classes in the shipped dex | 11,886 |
| Classes present in the rebuilt dex | 11,886 (100%) |
| ... rebuilt from Java | 1,632 |
| ... rebuilt from original smali | 10,254 |
| Additional classes not in the shipped dex | 32 |
| Java source files in the tree | 1,500 |
| Smali files in the seam | 10,254 |
| Resources | 1,072 files (base split + mdpi + en) |
| Assets | 23 files |

Method bodies are original bytecode for the seam half. For the Java half they are decompiler output
that was repaired until it compiles; it is not guaranteed to be instruction-identical to the
original, only behaviourally equivalent as far as static inspection and the device smoke test can
tell.

## 5. What was verified, and how

- Class parity. tools/dexinfo.py lists the class descriptors of a dex. Diffing the merged dex
  against the shipped classes.dex gives zero missing names and 32 extra ones. This check is the one
  that matters: an APK can build, install and start while missing thousands of classes.
- Member parity. local-only/jc/audit_members.py compares every class's declared fields and methods
  (descriptor, name and signature) between the shipped dex and the merged dex. Result on the final
  APK: 0 flagged classes out of 11,886. This is what detects JADX's dropped synthetic members
  (section 3); class-name parity alone does not.
- Resource ids. The seam's original bytecode contains the shipped resource ids as literal integers.
  AAPT2 renumbers resources on every rebuild, so the build pins all 4,204 name-to-id mappings from
  the shipped resources.arsc through app/stable-ids.txt (`--stable-ids` in build.gradle.kts). Six
  auto-generated `$avd_*` drawable children have no source-level declaration and cannot be pinned;
  no original code refers to them by name. Without this pinning the app starts but loads the wrong
  layout and findViewById returns null.
- Manifest parity. aapt2 dump badging on the rebuilt APK and on the shipped base APK agree on
  package, versionCode, versionName, minSdk, targetSdk, permissions, launcher activity and label.
- Entry points. All manifest components were checked against the dex; 24 of 30 resolve. The 6 that
  do not are also absent from the shipped dex - see section 7.
- Signature. The merged APK verifies with apksigner verify (debug key; the shipped signing key is
  not available and is not needed to run the app).
- Source-tree integrity. app/src/main/java contains exactly the 1,500 files javac accepts; the
  rejected ones are kept in local-only/jadx-excluded as evidence.
- Device run. The merged APK was installed on a Samsung SM-G998U (Galaxy S21, Android 15, arm64-v8a)
  and launched. MainActivity_Scanner renders, the tutorial WebView and tabs initialise, and an AdMob
  interstitial loads and displays. Two runtime failures were found and fixed on the way: a
  NoSuchMethodError in androidx.core.view.D0 (a dropped synthetic member, section 3 step 4) and the
  wrong-layout null view caused by resource-id drift (fixed by the id pinning above).

## 6. Known deviations (deliberate or unavoidable)

1. 32 extra classes. 19 are the generated R family (R, R$anim ... R$xml) which the shipped dex does
   not contain because R8 inlined the ids. 13 are compiler artifacts R8 had eliminated: anonymous
   classes synthesized by javac (for example E0.r$1, androidx.emoji2.text.c$1) and
   $$ExternalSyntheticBackportWithForwarding0 helpers, plus z.b$-CC. They are additive and cannot
   change behaviour, but they shift dex statistics.
2. Resource ids. Ids appear as literal integers in the Java tree and in the seam bytecode, not as
   R.type.name, because the shipped dex itself contains only literals. app/stable-ids.txt pins every
   original name to its original number at link time. The six `$avd_*` entries in section 5 are the
   only unpinned names; their old numeric slots are now occupied by unrelated rebuilt drawables.
   Adding resources is safe (they get unused numbers); renaming or removing an existing resource
   requires regenerating the pin file.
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
   as original smali like the other 10,253 seam classes, so its behaviour is exact but it is not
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

- Method-body equivalence. The 1,632 classes rebuilt from Java compile and pass member parity, but
  their bodies are decompiler output; instruction-level equivalence is neither checked nor expected.
  The device smoke test covered launch and the home screen, not every flow. Camera capture, billing,
  settings and export have not been exercised systematically.
- Silent override mismatches. Six deobfuscated-override call sites were repaired by hand (section 3).
  A static audit comparing every symbolic call target in the tree bytecode against the original
  smali would find any others; it has not been run.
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

The resource IDs are pinned by app/stable-ids.txt, passed to AAPT2 by build.gradle.kts. The file
holds 4,204 `package:type/name = 0x...` lines generated from the shipped resources.arsc by
local-only/jc/gen_stable_ids.py. Do not edit resource ids in code; if a resource is renamed or
removed, regenerate the pin file from the original APK. New resources can simply be added.

The seam dex is produced by tools/SeamDex.java from a smali tree and is not rebuilt by Gradle: it
needs the decompiled smali (local-only/seam-smali), which is verification material rather than
source. The repository's .gitignore excludes /local-only/, so that tree is included in the delivery
archive rather than in git; a bare clone needs the archive or the original APK to rebuild the seam.
To rebuild the seam for a modified tree, stage the smali files whose classes the tree does not
already produce, then run SeamDex over that directory:

    cd ifing\tools
    java -cp ..\..\local-only\tools\apktool_3.0.3.jar;. SeamDex <smali-root> <out.dex> 23

If the seam changes, regenerate seam/dex2jar-stubs.jar too (section 8, stub freshness).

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

## 11. Addendum - current state (2026-12-10)

Everything in sections 1-10 describes the reconstruction under its original identity. Since
then, on top of that rebuild:

- **Rebrand (Tiers 1-3).** Package, classes, resources and literals renamed to Dactyl
  (`com.dactyl.scanner`, versionName 1.0.0 / versionCode 1, `archivesBaseName` `Dactyl`, so
  the tree APK is `Dactyl-debug.apk`). Vendor ads and outbound links removed. 339 original
  descriptors were renamed; the merged dex therefore holds 11,942 classes and
  `compare_classes.py` reporting `missing 339, extra 395` is the expected steady state
  (TOOLING.md section 5), not a regression.
- **Resources.** 4,205 pins in `app/stable-ids.txt` (the original 4,204 plus 3 for the
  Settings gears/id). All ids unchanged; a resource rename keeps its number under the new
  key.
- **Themes and Settings.** Four palettes (Azure, Ridge, Graphite, Amethyst) x light/dark,
  switched at runtime by `ThemeManager`. A general Settings screen (gear in the shared
  action bar and on the first screen) holds appearance plus the default JPG/WSQ format for
  new tags; the grid header toggle is hidden and AUTO took its place. Format seeding lives
  in seam patches (Task-Browser `V3()` and Personalize confirm `MainActivity$F0`, patch 16)
  and must seed the session flag `j0`, not just the record field - TOOLING.md trap 15.
- **Seam patches: 16** whole-file replacements in `ifing/seam-patches/` (pristine
  coordinates; renames/literals run after them). `local-only/seam-smali` is regenerated
  evidence; never hand-edit it.
- **Verification (2026-12-10).** `check_stubs.py`: missing 0. Resource-pin gate: 4,205/4,205.
  On device (Samsung SM-G998U): a same-name WSQ-vs-JPG creation pair first differs at
  ciphertext block 2 (the `wsq` byte), proving the Settings default seeds new tags; an edit
  made under the opposite pref first differs at block 7 (`time`), proving stored formats
  survive edits (TOOLING.md trap 16). Still unverifiable without a real finger on the
  sensor: capture-save in WSQ-default mode and AUTO advancing after a manual capture; the
  neutralized vendor-link tap-through remains dex-verified only.
- **Deliberate exceptions.** A few identifiers stay verbatim because device data or the
  native engine embeds them (`.so` library names, keystore aliases, SDK data directory,
  template filenames). See TOOLING.md section 7 before "fixing" any of them.

