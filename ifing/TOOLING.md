# Toolchain: how to run this analysis again

For the project-agnostic version of the method - artifact model, decompiler failure modes,
resource pinning, the seam algorithm, verification gates - see `../ANDROID-RE-GUIDE.md`.
That file is reusable; this one is this machine.

This is the operator's manual for the reverse-engineering setup used to build this
reconstruction. REPORT.md records what was found; this file records how to get the
same tools, in the same versions, doing the same thing - including the traps that cost
the most time.

Everything below was run on Windows 11 with PowerShell 5.1. Paths are relative to the
repository root (the directory holding `ifing/` and `local-only/`).

## Quick start

```powershell
$env:JAVA_HOME = 'C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot'
$env:ANDROID_HOME = "$env:LOCALAPPDATA\Android\Sdk"

cd ifing
.\gradlew.bat :app:compileTree --console=plain   # tree classes -> build\tree-classes inventory
# Full rename/literal specs are in section 4; pass them here exactly as written there.
python -I tools\rebuild_seam.py --smali ..\local-only\smali-cs\full\smali `
       --tree-classes app\build\tree-classes --out ..\local-only\seam-smali `
       --patches seam-patches --renames "<7 pairs, section 4>" --literals "<7 pairs, section 4>"
cd tools
java -cp '..\..\local-only\tools\apktool_3.0.3.jar;.' SeamDex `
        '..\..\local-only\seam-smali' '..\..\local-only\seam.dex' 23
cd ..
.\gradlew.bat :app:assembleDebug --console=plain --rerun-tasks   # tree -> Dactyl-debug.apk
python -I tools\splice_seam.py --apk app\build\outputs\apk\debug\Dactyl-debug.apk `
       --seam ..\local-only\seam.dex --out ..\local-only\spliced.apk
python -I tools\compare_classes.py ..\local-only\spliced.apk   # missing 339 = renamed originals (section 5)
adb install -r ..\local-only\spliced.apk
```

`compare_classes.py` exits non-zero whenever `missing` is non-zero. Since the Tier 2/3
renames, `missing 339` is the *expected* steady state: every missing class is an original
`com.winningi...` descriptor whose renamed equivalent is in `extra` (416 extra descriptors in this AUTO build,
including 77 additional Dactyl and synthetic classes). If `missing` shows anything that is not a renamed
original, the seam and the tree disagree and nothing below will explain it: check that the
case-sensitive directories still carry their attribute (section 6, item 1) before anything
else.

## 0. What is installed, and what is not

| Component | Path | Version | Status |
| --- | --- | --- | --- |
| REA skill (instructions) | `C:\Users\Gedeon\.agents\skills\reverse-engineer-anything` | - | Present: `SKILL.md` plus six reference files. Instructions only; it does not register a server. |
| rea-agents CLI | `local-only\tools\npm-cache` (npx cache) | 6.7.0 | Vendored offline. `rea` is **not** on PATH; it is not installed globally. |
| REA Android provider | `local-only\tools\jadx-headless-mcp-0.7.1-all.jar` | 0.7.1 | Present, sha256 `6e5eacf500b64292bfb73c49797c1958f6ee44646e43e868039ae7feb573ff75`. Not wired to a client. |
| JADX | `local-only\tools\jadx\bin\jadx.bat` | 1.5.7 | Present |
| apktool | `local-only\tools\apktool_3.0.3.jar` | 3.0.3 (smali 3.0.9-dev) | Present |
| dex2jar | `local-only\d2j\dex-tools-v2.4` | 2.4 | Present |
| Ghidra | `C:\Users\Gedeon\Documents\Coding\ghidra_12.1.4_PUBLIC` | 12.1.4 | Installed and healthy; `support\analyzeHeadless.bat` works. `local-only\tools\ghidra_12.2.zip` is a vendored 12.2 that was never extracted. |
| JDK | `C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot` | Temurin 21.0.12 | Present |
| Android SDK | `%LOCALAPPDATA%\Android\Sdk` | platform 36, build-tools 34.0.0 and 35.0.0 | Present |
| Gradle | `ifing\gradlew.bat` | 8.14 | Wrapper |

Observed, not inferred: no MCP registration exists for REA on this machine
(`.claude.json` and `.claude\settings.json` contain no `rea` entry; there is no
`.codex\config.toml`, no Claude Desktop config, no Cursor `mcp.json`). So in this
project's sessions the REA MCP tools were never in the tool list, and every static
result was produced by calling the CLI tools directly. Sections 2 and 3 below cover both
paths: section 2 is how to switch the MCP form on, section 3 is what was actually run.

## 1. Environment block

```powershell
$env:JAVA_HOME = 'C:\Program Files\Eclipse Adoptium\jdk-21.0.12.101-hotspot'
$env:ANDROID_HOME = "$env:LOCALAPPDATA\Android\Sdk"
$env:PATH = "$env:JAVA_HOME\bin;$env:ANDROID_HOME\build-tools\35.0.0;$env:ANDROID_HOME\platform-tools;$env:PATH"
```

`JAVA_HOME` is not optional: `jadx.bat` and the Gradle build both pick it up, and without
it they may find an unrelated JRE. Build tools 35.0.0 supply `d8`, `aapt2`, `zipalign`,
`apksigner`; 34.0.0 is present from earlier attempts and is not needed.

## 2. If you want the REA MCP server itself

The vendored npm cache lets these commands run without network access:

```powershell
# inspect registration; read-only
npx --cache local-only\tools\npm-cache -y rea-agents@6.7.0 doctor --json

# show the exact config files, backups and skill replacement a setup would touch
npx --cache local-only\tools\npm-cache -y rea-agents@6.7.0 setup --client claude_code --dry-run --json
```

Read the dry-run output before applying it: setup writes client configuration and
replaces the bundled skill. `--install-hopper` is only for Hopper work and installs an
application, so leave it out. After a successful setup the client must be restarted
before the tools appear.

REA's Android tool family needs the separate JADX MCP jar that is already vendored:

```powershell
$env:REA_JADX_MCP_JAR = (Resolve-Path local-only\tools\jadx-headless-mcp-0.7.1-all.jar).Path
$env:REA_JADX_HEAP_MIB = '2048'          # optional; large APKs need room
$env:REA_JADX_OPERATION_TIMEOUT_MS = '300000'  # optional; per-operation deadline
```

Routing for an Android target, once the server is connected: `inspect_android_package`
first (identity, manifest, coverage), then `search_android_classes`, then
`inspect_android_class` / `inspect_android_method` (pass `overload_index` from the class
inventory when a method is ambiguous), and `trace_android_references` for callers.
Archive member inventory - listing what is inside the APK/XAPK - is a different family:
`open_binary` on the file, then `inspect_artifact`.

Static output from any of these is an observation, not proof of execution, and not
policy enforcement.

### Reading doctor's output

Verified on this machine: `doctor` reports `jadx: false` until `REA_JADX_MCP_JAR` is set in
the environment, and `jadx: true` with `detail` naming the validated jar once it is. Putting
`jadx.bat` on PATH does **not** satisfy that check - it validates the provider jar, not a CLI.

The other false entries are not defects and need no action: `hopper` is macOS-only,
`ida-registration` needs an IDA MCP config, `kuna-installation` needs an external `kuna`
binary, and `registration:claude_code` / `registration:dsh` are false because setup was never
run (section 2's `setup` is what flips them). Ghidra is detected on its own, including its
headless launcher, native decompiler and JDK - which is why `ifing/native/` could be
generated without installing anything else.

## 3. The CLI pipeline that was actually used

### 3.1 Unpack the XAPK

An XAPK is a zip of a base APK plus config splits. Extract it, then keep the base APK as
the analysis input and the splits only for resources:

```powershell
Expand-Archive 'C:\Users\Gedeon\Downloads\iFING+Scanner_1.2.1_APKPure.xapk' -DestinationPath local-only\rea-ifing
```

`local-only\orig\orig.apk` is the base APK that everything below refers to: 29 MB, one
`classes.dex` of 7,869,976 bytes holding 11,886 classes. The merged APK is the one that
stops being a single dex assumption - verify per artifact, not per project.

### 3.2 Decompile with JADX

```powershell
local-only\tools\jadx\bin\jadx.bat -r -j 8 --no-imports -d local-only\jadx-full local-only\orig\orig.apk
```

`-r` skips resources (apktool does those better), `--no-imports` keeps fully qualified
names so a moved class never silently changes meaning, `-j 8` for a 12k-class app.
Useful extras while debugging a single class: `--single-class <fqcn>`,
`-m fallback` for raw instruction-level output, `--show-bad-code` to see what JADX could
not restructure.

JADX silently drops some declarations rather than emitting broken Java. Treat
"JADX produced it" as a lower bar than "it compiles": the seam method in section 4 exists
because of exactly that.

### 3.3 Decode resources with apktool

```powershell
java -jar local-only\tools\apktool_3.0.3.jar d -f -s local-only\orig\orig.apk -o local-only\rea-ifing\apktool-base
```

`-s` keeps dex files out of the output (JADX and dex2jar handle those). The decoded
`res/` and `AndroidManifest.xml` are the source for the reconstruction's resources and for
the manifest parity check.

### 3.4 Recover a readable half from the dex

```powershell
local-only\d2j\dex-tools-v2.4\d2j-dex2jar.bat local-only\orig\orig.apk -o local-only\jc\dex2jar.jar --force
```

This is a second opinion on JADX and the source of the `.class` inventory used to build
compile-only stubs. It does not replace JADX for reading code.

### 3.5 Native libraries

Extract `lib/arm64-v8a/*.so` from the APK, then run the script in `local-only\tools\ghidra-scripts`
with Ghidra's installed headless launcher over each library to export functions, symbols and
strings. The app ships exactly two: `libAEROX_BSP_FINGER.so` and `libAEROX_BSP_FINGER_NDK.so`,
both arm64-v8a only.

```powershell
& 'C:\Users\Gedeon\Documents\Coding\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat' `
    local-only\ghidra-proj IFing -import libAEROX_BSP_FINGER.so `
    -postScript DumpNative.java -scriptPath local-only\tools\ghidra-scripts
```

The committed exports under
`ifing/native/core` and `ifing/native/ndk` (`functions.tsv`, `symbols.tsv`, `strings.tsv`,
`exports.txt`, `decompiled/`) mean Ghidra does not need to be reinstalled to read them.

## 4. The seam method

This project splits the app in two and keeps both halves honest:

- **tree** - `ifing/app/src/main/java`: Java that javac accepts, recompiled by Gradle.
- **seam** - `local-only/seam-smali`: everything else, kept as the original smali, so
  those classes are the shipped bytecode rather than a decompiler's guess.

The seam is defined as the *complement* of what the tree compiles to. Never maintain it by
hand; regenerate it:

```powershell
# 1. compile the Java tree, which also emits a class inventory at build\tree-classes
cd ifing; .\gradlew.bat :app:compileTree; cd ..

# 2. rebuild the seam as (all smali) minus (classes the tree produced)
python -I ifing\tools\rebuild_seam.py --smali local-only\smali-cs\full\smali `
       --tree-classes ifing\app\build\tree-classes --out local-only\seam-smali `
       --patches ifing\seam-patches --renames "<below>" --literals "<below>"

# 3. assemble the seam into one dex
cd ifing\tools
java -cp '..\..\local-only\tools\apktool_3.0.3.jar;.' SeamDex '..\..\local-only\seam-smali' '..\..\local-only\seam.dex' 23
cd ..\..
```

The seam rebuild also supports `.smali.insert` files at original descriptor paths.
Put a unique multiline anchor first, then a line containing only `@@`, then the
instructions to insert immediately after the anchor. The rebuild checks the
anchor and applies the insertion before the rename and access-widening pass.

`SeamDex` uses the smali assembler that ships inside apktool, so no extra dependency is
needed; `23` is the API level, matching `minSdk 23`.

`ifing/seam-patches` is the only sanctioned way to change a class that belongs to the
seam. It mirrors the seam tree: each file is a whole replacement for the class at the same
path, applied after the copy, and the script refuses to write a file that has no seam
class behind it. Patches exist because the seam is regenerated from pristine smali, so a
hand edit in `local-only/seam-smali` would be erased by the next rebuild. The directory
holds 21 patch files (grid title, version string, neutralized vendor link, log tags,
keystore alias, SDK data directory name, the two live-capture self-close fixes, the
MainActivity hooks, AUTO camera and verification callbacks, and image-format seeding in `MainActivity`/`$F0`).

`rebuild_seam.py` syncs the output directory in place instead of deleting and recreating
it. That is deliberate: the seam directory carries the NTFS case-sensitive attribute, and a
recreated directory loses it. It also removes files the tree has since taken over, so the
seam cannot drift upward.

Then build the APK and splice the seam back in:

```powershell
cd ifing
.\gradlew.bat :app:assembleDebug --console=plain --rerun-tasks
python tools\splice_seam.py --apk app\build\outputs\apk\debug\Dactyl-debug.apk `
       --seam ..\local-only\seam.dex --out ..\local-only\spliced.apk
```

Splicing runs `d8 --min-api 23 --no-desugaring` over the tree's dex files plus the seam,
so the result is a single `classes.dex`, then `zipalign -p -f 4`, then `apksigner` with the
debug key. `local-only\spliced.apk` is the artifact to install and test.

The 1.1.3 debug APK contains 11,963 classes. The seam contributes 10,254
and the other 1,709 come from the Java tree and build tools. Compared with the
11,886 originals, 339 descriptors were renamed in Tier 2/3. There are 77 compiler/Dactyl
extras (`R`/`R$*`, `$1`, `-IA`, `-CC`, `$$ExternalSyntheticBackportWithForwarding0`, and the
Dactyl-only classes).

### The rename and literal passes (Tier 2/3 rebrand)

`rebuild_seam.py` finishes with two rewriting passes over the assembled seam tree. Both run
*after* the patches, so patch files always stay in pristine coordinates:

- `--renames OLD=NEW,...` (slash-form descriptor prefixes, no leading `L`): moves matching
  `.smali` files and byte-rewrites every `LOLD...` descriptor plus the dotted form in all
  seam files. A pair matches an exact class, its `$` inners, or a **whole package prefix**.
  Pairs apply longest-first and **chain**: a class matching an exact pair and then a package
  pair is moved by both. Package moves break package-private access, so renamed classes are
  blanket-widened to `public` (class + members), and package-private/protected members of
  *other* seam classes that renamed classes reference are widened on demand (`private`
  members and `<clinit>` are never touched). The tree-exclusion step is rename-aware: a
  pristine class whose *renamed target* is in the tree-classes inventory is excluded even
  though its own name is not, so the rebuild works before or after the tree files move.
- `--literals OLD=NEW,...` (string contents, no quotes): rewrites exact quoted literals
  (`"OLD"` -> `"NEW"`) across the seam - log tags, the SDK init-failure toast. Spaces inside
  a literal are significant; the parser does not strip the split sides.

The current spec (also archived as `local-only/jc/renames-tier3.txt` and
`local-only/jc/literals-tier3.txt`; every rebuild starts from pristine smali, so the spec
must always carry *all* tiers' pairs):

```
com/winningi/www/aerox_scanner/MainActivity_Scanner=com/dactyl/scanner/MainActivity
com/winningi/aerox/aeroxsdk/view/AeroxEnrollActivity=com/winningi/aerox/aeroxsdk/view/DactylEnrollActivity
com/winningi/aerox/aeroxsdk/view/AeroxFingerCameraActivity=com/winningi/aerox/aeroxsdk/view/DactylFingerCameraActivity
com/winningi/aerox/aeroxsdk/view/AeroxPalmCameraActivity=com/winningi/aerox/aeroxsdk/view/DactylPalmCameraActivity
com/winningi/aerox/aeroxsdk/view/AeroxRoundedFrameLayout=com/dactyl/scanner/aeroxsdk/view/DactylRoundedFrameLayout
com/winningi/www/aerox_scanner=com/dactyl/scanner
com/winningi/aerox/aeroxsdk=com/dactyl/scanner/aeroxsdk
```

```
AeroxSDK Version: =Dactyl SDK Version: ,AeroxSDK Init Fail.=Dactyl SDK Init Fail.,AEROX_BSP_SDK=DACTYL_BSP_SDK,AEROX_CAMERA2_THREAD=DACTYL_CAMERA2_THREAD,AeroxKeyStore=DactylKeyStore,AeroxCreateKey=DactylCreateKey,AeroxFingerIndexDialog=DactylFingerIndexDialog
```

Steady-state output of the full command: `renamed 336`, `rewrote descriptor rewrites in 377
files`, `widened 1669`, `rewrote 18 literal replacements`.

After renaming seam classes, the tree no longer compiles until the stubs jar matches.
`ifing/seam/dex2jar-stubs.jar` is the *original full-coverage* jar (11,886 classes) with
renames applied incrementally per tier by `local-only/jc/rewrite_stubs_jar.py` (renames zip
entries - with the same chaining - and rewrites `CONSTANT_Utf8` payloads in slash and dotted
form, correcting lengths; everything else is copied verbatim). **Never** substitute a fresh
dex2jar of the seam alone: a seam-only jar lacks the ~1,632 tree-owned classes/members and
mass-breaks `compileTree`. For a tier that only adds package moves, apply just the new pairs
to the current jar (Tier 3 used the last three rename lines). `ifing/seam/stub-src` is
unreferenced legacy; leave it as a pristine-name reference.

## 5. Verification gates

Run these after any change to the tree, the seam, or resources. Each one has a specific
failure it catches.

```powershell
# a. class coverage: merged artifact versus the original APK (exits non-zero on a miss)
python -I ifing\tools\compare_classes.py local-only\spliced.apk

# b. every seam class has a compile-only stub, so the tree type-checks against it
cd ifing; python -I tools\check_stubs.py; cd ..   # "stubs 11886, seam classes 10254, missing 0"

# c. resource ids still match the numbers baked into the original bytecode
"$env:ANDROID_HOME\build-tools\35.0.0\aapt2.exe" dump resources `
    ifing\app\build\outputs\apk\debug\Dactyl-debug.apk > local-only\rt-check\resources.txt
python -I ifing\tools\check_resource_ids.py local-only\rt-check\resources.txt `
       --pins ifing\app\stable-ids.txt   # 4,202 pins; exits non-zero on drift

# d. signature and install
"$env:ANDROID_HOME\build-tools\35.0.0\apksigner.bat" verify --print-certs local-only\spliced.apk
adb install -r local-only\spliced.apk
```

Gate (c) matters more than it looks. The original bytecode contains literal resource ids
(`0x7f0b00af` and friends). If AAPT2 renumbers a resource - which it does as soon as one is
added or removed - the seam starts asking for the wrong drawable or layout, at runtime, in
the one half of the app that has no source to fix. `ifing/app/stable-ids.txt` pins every
original name to its original number; the Gradle build passes it to AAPT2 automatically.
Adding resources is safe. Renaming or removing one requires regenerating the pin file.

### Runtime verification on device

Static checks cannot catch an inflate failure, and the seam only runs on a device. The
loop that found real bugs was:

```powershell
adb logcat -c
adb shell am start -n com.dactyl.scanner/com.dactyl.scanner.MainActivity
# camera components are now under com.dactyl.scanner.aeroxsdk.view.Dactyl*Activity
adb shell input tap 945 2199                 # drive the actual screen
adb logcat -d -b crash | Select-Object -First 60
adb shell uiautomator dump /sdcard/ui.xml; adb shell cat /sdcard/ui.xml   # what is on screen
adb shell run-as com.dactyl.scanner cat shared_prefs/<file>.xml           # what it persisted
```

`uiautomator dump` gives resource ids and bounds, which is how a layout that inflated but
placed the wrong widget gets caught; `-b crash` gives the real cause line under the
`InflateException` noise.

## 6. Windows traps that cost the most time

1. **Case-insensitive directories.** The dex has `L2` and `l2`, `u1/K` and `u1/k`. NTFS
   folds them, so one file silently overwrites another and the class count drops. Fix:
   `fsutil file setCaseSensitiveInfo <dir> enable` on each such directory, then never
   recreate it with a tool that does not preserve the attribute. `local-only\seam-smali`
   and `local-only\jadx-excluded` are protected this way - do not delete them recursively.
2. **BOM on write.** Windows PowerShell 5.1 `Set-Content -Encoding utf8` writes a byte
   order mark; a source file or a name list that starts with it will fail to parse or will
   mismatch every line. Use `-Encoding utf8NoBOM`, or write from Python with
   `encoding='utf-8', newline='\n'`.
3. **Quoting `-XDshould-stop.ifError=GENERATE`.** Passed unquoted to javac through
   PowerShell it splits and javac never sees it. Always single-quote it.
4. **Multi-clause `-Command` strings.** Nested quotes inside `pwsh -Command` break in ways
   that look like tool failures. Write a `.py` or `.ps1` file and run that instead - nearly
   every script in `local-only\jc` exists for this reason.
5. **`Sort-Object -Unique` is case-insensitive.** It will merge `La;` and `LA;`. Use
   `Sort-Object -CaseSensitive -Unique`, or sort in Python.
6. **`aapt2 dump resources` has no `--values` flag.** Plain
   `aapt2 dump resources <apk>` prints the table including every style's resolved items.
7. **Some name dumps carry the dex length prefix.** `dexinfo.py --names` writes clean
   descriptors, but `local-only\apkdex\orig-names.txt` (produced by a different extractor)
   prefixes each line with its uleb128 byte length, so `line.strip()` and even a `L[^;]*;`
   regex compare garbage - for a 76-character name the prefix is the printable byte `L`.
   `compare_classes.py` therefore reads class_defs from the APKs directly; treat those dumps
   as historical evidence, not as ground truth.
8. **`MSYS_NO_PATHCONV=1`** is required in Git Bash before `adb shell ... /sdcard/...`, or
   the path is rewritten into a Windows path.
9. **Console encoding.** Printing `uiautomator` text that contains non-ASCII (U+24D2, CJK)
   raises `UnicodeEncodeError` under cp1252. Print `ascii(...)` or write UTF-8 to a file.
10. **Long paths.** `local-only\` keeps working paths short on purpose; a deep staged
    package path plus a nested class name can exceed 260 characters.
11. **Gradle `--offline` needs a warm cache.** AGP/plugin resolution fails outright on a
    cold `~/.gradle` cache. Run online by default; `--offline` only once the same
    configuration has already resolved.
12. **`python3` may be a broken Store stub.** On this machine `python3` can exit 49
    without running anything. Use plain `python` (with `-I`).

## 7. Traps specific to this app

1. **JADX drops declarations.** Package-private siblings such as `o1` and `q1` are never
   emitted as their own files, yet `MainActivity_Scanner` references them. They are
   top-level types in the same package, so they must be referenced as `o1`, never as
   `MainActivity_Scanner.o1`.
2. **Nested classes are emitted at the wrong brace level.** JADX closes inner blocks early,
   so a class file that is really `Outer$Inner$Deeper` appears nested inside `Outer`'s body
   at the wrong depth, and compiled as-is it reports `class a is already defined`. Either
   rename the outer copy or move the duplicate to a flat top-level class with the full
   binary name.
3. **`?attr/` inside a drawable.** A `StateListDrawable` that references `?attr/...`
   resolves against the theme of whatever inflates it. Inflated from a context without
   that attribute it throws `UnsupportedOperationException: Failed to resolve attribute at
   index 0`, which surfaces as a `Resources$NotFoundException` and a full
   `InflateException`. The fix used here: one static selector per palette
   (`selector_dactyl_nav_<palette>.xml`), pointed at by a theme attribute
   (`dactylNavSelector`), never `?attr/` from inside a drawable.
4. **R8 renamed the library packages.** There is no `androidx.*` source to import; library
   classes appear under short names (`i2`, `x2`, `h`). Do not "fix" an import by adding a
   real library dependency - it will not match the ids and classes the seam calls.
5. **Some rewrite scripts are stale.** `local-only\tools\normalize-merged-values.ps1` was
   superseded by later passes; it is kept as evidence only. Its copy inside `ifing\tools` was
   removed so nothing in the deliverable looks runnable when it is not.
6. **`C2(I)` and `C1(...)` are not the way in.** `C2` builds the camera request and calls
   `startActivityForResult`, which looks like a clean entry point for a scripted capture
   run, but the tile click handler (`MainActivity_Scanner$a1$a$a$a`) does real work first:
   `m1(activity, true)`, `Z0(activity, slot)` (which writes the `d0` finger slot), the
   analytics event, and the `m0` label read from the grid model. Calling `C2` directly
   captures with whatever slot and label the activity still holds. A sequence must
   therefore press the tile itself (`performClick` on the view inflated from
   `@id/button_<side>_<finger>_finger`), which runs the whole handler.
7. **A tile with a saved print opens the viewer.** Its handler checks the label for
   `"none"` before capturing, so a press can return `onActivityResult` with
   `RESULT_CANCELED` and no capture at all. Treat a canceled result per tile, not per run,
   and never key progress on the result code.
8. **The viewer is an in-activity screen, so it returns no result at all.** It replaces the
   grid inside `MainActivity_Scanner`; nothing is delivered to `onActivityResult` when it is
   dismissed. A run that presses such a tile has to close it (`onBackPressed`) and step on by
   itself. Detect it by the grid disappearing; do not wait for a result.
9. **Cancel and the viewer are not the same canceled result.** The camera is another
   activity, so it takes the window focus: polling `hasWindowFocus()` after the press tells
   a real cancel (stop the run) from the viewer (skip the tile).
10. **Telling a filled tile from an empty one.** The per-slot status views
    (`imageView_<side>_<finger>_status`) and the five shared completed checks
    (`imageView_completed_<finger>`, left/right ambiguous) do not reliably report state: on
    a task with 9 of 10 fingers done they sat at `GONE` and `INVISIBLE` for every slot. What
    does work is the tile's own picture: an empty tile still shows
    `@drawable/icon_finger_add`, a filled one shows its thumbnail, so a tile holds a print
    exactly when its drawable's `ConstantState` is not the "add" icon's. `DactylSequence`
    uses that to skip finished fingers without pressing them (including ones done out of
    order); the press-and-viewer walk of traps 7-9 remains only as a fallback for tiles
    whose state cannot be decided that way.
11. **The SDK closes live captures on tilt.** `DactylFingerCameraActivity`'s
    `OrientationEventListener` (`a$d`) posts `a$d$a` 300 ms after the phone leaves the
    portrait zone (outside 36-325 degrees); that runnable used to set an
    `UNSUPPORTED_ORIENTATION` canceled result and exit through `a.Z0()`. Holding the phone
    at a natural angle trips it within a second of opening, while a phone flat on a desk
    reports unknown orientation and never does - which is why desk tests pass and hand
    tests fail. Patched out in `seam-patches/.../a$d$a.smali` (listener teardown kept,
    exit dropped), the same treatment as the timeout self-closes in `3f8f6ae`. The
    `DactylDiag.markExit` tracing in `a.Z0()` is what identifies the caller: entries via
    `$k.onClick` are the Cancel button, entries via `a$d$a` are this watcher.
12. **Hardcoded white strokes only show in dark palettes.** The palm tiles in
    `view_image_browser.xml` are framed by overlay views using
    `@drawable/shape_round_rect_stroke` (15 dp stroke). The stroke was
    `@android:color/white` - invisible on the light surface it was drawn for, but a
    thick white border around each hand icon in every dark palette. The palm PNGs are
    transparent line art and the row container's `?attr/colorSurface` was already
    resolving correctly (pixel sampling: tile interiors are the dark surface color,
    white exists only in the ~15 dp frames). Both strokes are transparent now, which
    matches how the frames always looked in light mode. The container itself now uses
    `?android:attr/colorBackground` instead of `colorSurface`, so the palm row takes
    the fingerprint grid's deep page background rather than the slightly lighter,
    green-tinted surface. When a dark screen shows a
    hard white shape, suspect a hardcoded `@android:color/white` in a drawable before
    suspecting the theme.
13. **Renaming or deleting a resource: the seam references ids numerically.** Layout and
    Java by-name searches are not enough. The obfuscated `e2/*` R-clone classes hold
    `public static final int` fields equal to the resource ids, and seam code reads fields
    like `Le2/z;->p1:I` to fetch strings the layouts also hardcode as placeholders. Two
    strings deleted as "dead" in Tier 1 (`aerox_aerox`, `aerox_winning_i`) were in fact the
    finger/palm camera brand lines and crashed camera launch with
    `Resources$NotFoundException` until restored (values neutralized, IDs pinned). Before
    deleting *or renaming* any resource, grep the pristine smali for its numeric id
    (`= 0x7f...` field definitions), and grep code for `getIdentifier` string literals of
    its name. Renames are safe iff the stable-ID pin keeps the same number under the new
    key (the Tier 3 script `local-only/jc/rename_resources_tier3.py` does exactly this and
    asserts the pin multiset is unchanged); deletions are safe only when both greps are
    clean.
14. **Changing the Gradle namespace** is safe here only because the manifest has no
    `package=` attribute and no relative (`android:name="."`) component names, and the tree
    has no symbolic `R` references to the old namespace (all resource access is via pinned
    ints or by-name lookup). Verify all three before touching `namespace`.
15. **Seeding a new tag's image format took two patches, and the obvious one was wrong.**
    The Settings JPG/WSQ default (`DactylSettings.isDefaultWsq`) must seed creation in
    *both* paths: the Task Browser's `V3()` *and* the Personalize confirm listener
    `MainActivity$F0.onClick` (patch 16; its `f` flag is true only for creates - set by
    `$z0`/`u3` via `z3(name, true)`, false for edits via `$Y0`/`z2`). Worse, setting only
    the record's `wsq` field (`q1.c`) at creation is silently overwritten within the same
    NEXT tap: every browser entry runs `MainActivity$a1$a`, which rebuilds the record from
    the session fields and persists it, taking `c` from the session flag `j0` (reset to
    false by `w2()` on every create entry, synced from the record by `T3(q1)` on load).
    Creation must therefore seed `j0` itself; edits then preserve the stored format for
    free (`T3` loads it into `j0`, `$F0`'s edit branch keeps `o0()`). And `j0` is
    `private`: from an inner class like `$F0` a direct `iput` is an `IllegalAccessError`
    at runtime - write it through the existing bridge setter `d1(MainActivity, Z)`.
    Inside `MainActivity` itself (`V3`) a direct `iput` is legal.
16. **Verifying a `.tag` record's format without the key.** Records are AES/CBC with a
    zero IV and an AndroidKeyStore-wrapped key (`AndroidKeyStore` RSA alias
    `AEROX_SCANNER_KEYSTORE_ALIAS` unwraps `files/KeyStore/AeroxScannerKey`), so the host
    cannot decrypt them - but CBC with fixed IV/key and insertion-ordered JSON
    (`F2`'s `accumulate()` order: `editable, sharable, wsq, name, create_time, time, ...`)
    means the first differing 16-byte block between two records localizes the first
    differing field (`local-only/jc/blockdiff.py`). Protocol: create `X` under pref A,
    pull `files/DactylSdk/X.tag` (the live directory - `files/AeroxSDK_Scanner/` is stale
    pre-rename data), delete the device file, flip the pref, recreate the *same* name,
    pull again. Same name removes the name variable, leaving `wsq` (block 2) vs timestamps
    (block 5+) as the only early differences: first-diff block 2 proves the format seeded,
    block 5+ proves it did not. An edit-preservation check is the same comparison against
    the pre-edit pull: first diff must be at/after block 5 (`time`), never block 2.
17. **Hide seam-wired views; hook the tree from `DactylSequence.onResumed`.** Removing a
    view the seam looks up (`findViewById` + cast + listener) crashes; setting it
    `android:visibility="gone"` keeps every seam reference valid while freeing its layout
    space, and other controls can take its child index (the grid's JPG/WSQ `RadioGroup`
    is hidden, AUTO sits in its place). Likewise, tree-side wiring for seam-hosted screens
    needs no new seam patches: `DactylSequence.onResumed(Activity)` already runs on every
    resume, so `DactylAutoButton.attach` / `DactylSettings.attach` piggyback there, resolve
    views by resource *name* (`getIdentifier`), and re-wire from a content-view
    layout-change watcher so they survive the seam swapping layouts inside
    `frameLayout_body`.

18. **Locale forcing lives in `ThemeManager.wrap`; every activity family must call it.**
    `wrap` clones the configuration and sets the selected language on top of the night-mode
    override (pref `language` in `dactyl_appearance`; absent = follow the phone - a French
    phone gets `fr`, anything else `en`). `MainActivity` wraps via its seam patch; the camera
    activities wrap via the `view/a` patch, whose pre-existing `attachBaseContext` now runs
    `ThemeManager.wrap` before `Le2/H.a`. A screen that does not wrap silently stays in the
    phone language. `res/values-fr/strings.xml` carries the app's own strings; library,
    brand and encoded strings were left out and fall back to the base English. Seam
    `const-string` toasts/dialogs are bytecode literals and cannot follow the locale - they
    stay English by design. A language change recreates through the same `desiredKey`
    mechanism as theme/mode (the key includes the language).

19. **AUTO uses both application lifecycle callbacks and scanner patches.**
    `DactylApp` calls `onCameraResumed` to install the camera overlays. Each
    SDK attempt takes one finger. SKIP uses Cancel and its `Z0` cleanup
    before AUTO opens a new preview for the next empty tile. A bare `finish()`
    can leave the grid unresponsive. The verification hook in `e2/f.smali`
    calls `onCaptureVerified(Object, e2.m)`. For 1.1.3 also include its
    `continueInCamera(Object)` hook and the `onPreviewFrame(Object)` signal
    in `e2/L$d.smali`. The Camera2 shutter in `e2/L$g$b.smali` calls
    `keepPreviewVisible(Object)` before hiding the texture. Rebuild the scanner dex and Java
    together. See the [AUTO report](../AUTO-Sequence-Report.md).

## 8. Reproducing from nothing

Order that works, with the gates from section 5 between the steps:

1. Unpack the XAPK, keep the base APK as `local-only\orig\orig.apk`.
2. apktool decode -> resources and manifest.
3. JADX decompile -> the Java candidate pool; dex2jar -> second opinion and `.class`
   inventory.
4. Select the classes the tree will own; move everything else out of the deliverable.
5. Build stubs for the seam (`ifing/seam/dex2jar-stubs.jar`) so the tree type-checks.
   If classes are renamed later, rewrite the jar's entries/constant pools instead of
   regenerating it (section 4).
6. Compile the tree; every javac error is either a missing stub or a JADX defect - fix the
   stub or move the class back to the seam, do not paper over it.
7. Regenerate the seam as the complement (`rebuild_seam.py`), assemble it (`SeamDex`),
   splice (`splice_seam.py`).
8. Verify: class coverage, stub coverage, resource pins, signature.
9. Run on a device and drive the screens; treat every crash log as a finding, not noise.

Steps 4 to 6 are the expensive part and are the reason the numbers in REPORT.md exist.

## 9. Hygiene

- `local-only/` is git-ignored and holds the raw material: the original APK, the smali
  trees, the seam dex, the spliced APK, 400-odd scratch files. It is evidence. Do not
  delete it to "clean up"; delete only what a specific run produced.
- Never remove `local-only\seam-smali` or `local-only\jadx-excluded` recursively. Both
  carry the NTFS case-sensitive attribute; recreating them loses it, and the next seam
  build silently drops classes.
- Scratch output belongs in `local-only\`, never in `ifing\`, which is the deliverable.
- The debug APK is signed with the local debug key. The shipped key is gone; an APK signed
  with a different key cannot update an installed copy.

