# Reverse-engineering an Android app: a field guide

A procedure for taking an installed or shipped Android artifact - APK, XAPK, APKM, AAB - and
producing an account of what it does and, where asked, a buildable form of it. Written to be
executed by a model, so every phase ends in something observable: a number, a file, a diff, a
log line. Nothing here says "understand the app"; each step says what to run and what the
result proves.

This guide is project-agnostic. For the concrete versions, paths and command lines used to
build one reconstruction on one machine, see `ifing/TOOLING.md` - that file is the worked
instance, this one is the method.

## Contents

0. Scope and the one rule
1. The artifact model
2. First hour: fingerprint, preserve, record  (Appendix C: getting the artifact)
3. Inventory: what the app is, before what it does
4. Decide the fidelity you need
5. Decompilation, and how it lies  (includes the governing rule)
6. Resources: where reconstruction breaks silently
7. Native code, hidden code, and the parts that resist reading
8. Obfuscation changes strategy, not possibility
9. Runtime evidence decides arguments
10. The seam method: a buildable reconstruction that does not lie
11. Verification gates
12. What to hand over
13. Environment notes
14. Failure to cause
15. Working with the model
16. One-paragraph case study

Appendix A: question to command - Appendix B: the runbook - Appendix D: minimum toolset

```text
read-only study:  1 -> 3 -> 5 -> 9
security review:  1 -> 3 -> 5 -> 7 -> 9 -> 11
reconstruction:   1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 10 -> 11 -> 12
```

## 0. Scope and the one rule

The work is legal in most jurisdictions when it serves interoperability, security review,
repair, or study of software you are entitled to possess. It stops being that the moment the
goal becomes defeating a protection to obtain something the vendor withheld - license
bypass, credential extraction, payment fraud. A reverse-engineering effort may *observe* a
protection while explaining behavior; it does not *remove* one.

Practical consequence for how you work: read and run what the app already does. Do not
patch the signature check, do not forge a license, do not lift a key to use someone else's
service. If a finding is about a protection, report it as a finding and move on.

The one rule that governs everything else: **measure, do not assert.** Every claim you make
about the app should trace to a command output, a file you can point at, or a log line you
captured. Claims that cannot be traced get labelled as inference and say so.

## 1. The artifact model

An Android app is a zip with a signed index. Knowing where each answer lives turns most
questions into a lookup.

| Part | Where | Answers |
| --- | --- | --- |
| `AndroidManifest.xml` | root, binary XML | identity, version, SDK range, permissions, components, exported surface, deep links, providers, backup policy |
| `classes*.dex` | root | code: bytecode, string constants, debug info if shipped |
| `resources.arsc` | root | resource table: ids, strings, styles, arrays, plurals, quantity strings |
| `res/` | directory | layouts, drawables, menus, XML configs, all binary-encoded |
| `assets/` | directory | models, databases, JS bundles, certificates, configs - often unencrypted and ignored by decompilers |
| `lib/<abi>/*.so` | directory | native code, JNI, crypto, DRM, anti-tamper |
| `META-INF/` | directory | v1 signature; v2/v3 signatures live in the zip's signing block |
| `kotlin/`, `DebugProbesKt.bin` | root | the app is Kotlin; metadata will be missing after obfuscation |

Container formats are zips of zips. XAPK and APKM hold a base APK plus config splits; AAB is
a build bundle whose `base/` and `feature/` modules become splits. **Splits matter**:
`config.arm64_v8a` carries native libs, `config.<density>` carries most drawables,
`config.<lang>` carries strings, and feature modules can carry dex the base does not. Analyze
the union, or you will report a missing string that is merely in another file.

`resources.arsc` and every XML inside the APK are binary. A text editor shows garbage; only
`aapt2 dump`, `apktool`, or a parser reads them.

## 2. First hour: fingerprint, preserve, record

If you do not have the artifact yet, Appendix C. Otherwise, before analysis, make it
immutable and the setup reproducible. Everything
afterwards is worthless if you cannot say which bytes you analyzed.

```bash
sha256sum app.apk
cp app.apk work/original.apk && chmod 444 work/original.apk
unzip -l app.apk | head -50
unzip -l app.apk | wc -l
```

Record in your notes, now, not later: artifact hash, file size, package name, versionName,
versionCode, minSdk/targetSdk, dex count and per-dex class count, native ABIs, split names,
signing certificate subject and hash, and the exact version of every tool you use. A report
that says "diffed with jadx" is not reproducible; "jadx 1.5.7, dex-tools 2.4, apktool 3.0.3"
is.

Extract into a directory you will not edit by hand. Keep the original APK untouched, and
keep a separate directory for anything a tool regenerates.

## 3. Inventory: what the app is, before what it does

Build the surface inventory first. It is cheap, it is exact, and it constrains every later
question.

```bash
# components, permissions, SDK range, features
aapt2 dump badging app.apk
aapt2 dump xmltree --file AndroidManifest.xml app.apk
aapt2 dump permissions app.apk

# code size and shape
for d in classes*.dex; do echo -n "$d "; dexdump -f "$d" | grep -E 'class_defs_size'; done
```

From this, write down and keep: the full component list with `exported` state, every
permission requested and every permission defined, the `uses-feature` set, the intent
filters including schemes and hosts, content providers and their authorities, and any
`android:process`, `android:sharedUserId`, or `android:networkSecurityConfig` that changes
behavior. This list is the parity checklist you will verify against at the end.

Then rank the code. A useful triage is by *reachability from the launcher*: activities
reachable from the launcher intent, then services and receivers they start, then the
libraries those touch. Package names give a first cut - the app's own namespace versus
vendored SDKs - but obfuscation flattens everything into `a`, `b`, `c`, so confirm with
`aapt2 dump badging` plus the manifest rather than trusting names.

## 4. Decide the fidelity you need

Do not decompile toward "source code" in the abstract. Decide what the output must do; the
target determines the technique.

| Goal | Output | Technique | Why |
| --- | --- | --- | --- |
| Explain behavior | notes, call paths, data flow | decompile + run | readable source is a means, not the deliverable |
| Security review | findings with evidence | static + traffic + runtime | needs both sides of a boundary |
| Behavior parity clone | new app that acts the same | decompile + rewrite by hand | you own the code; legal risk lowest |
| Buildable 1:1 reconstruction | compiles to the same behavior | hybrid: source where possible, original bytecode where not (section 10) | decompilers cannot express everything |
| Patch one defect | modified APK | decompile, edit, reassemble | smallest change wins |
| Extend/rebrand | fork | reconstruction, then modify | needs editable source |

The decision that costs the most if made wrong is **source-only versus hybrid**. A
source-only rebuild silently loses whatever the decompiler could not express, and the loss
is invisible until the app crashes on a device. If the requirement includes "same behavior",
plan for hybrid from the start and treat the bytecode as a first-class deliverable.

## 5. Decompilation, and how it lies

Run at least two decompilers and treat disagreement as signal.

```bash
# primary Java view
jadx -r -j 8 --no-imports -d out/jadx app.apk

# resources + smali + a second opinion on bytecode
apktool d -f -s app.apk -o out/apktool
d2j-dex2jar app.apk -o out/app.jar --force
```

Decompilers are pattern matchers, and the patterns they miss are predictable. Know this list
by heart, because each entry is a silent failure rather than an error:

1. **Dropped declarations.** Some classes are never emitted at all - package-private
   siblings, obscure synthetic accessors, occasionally a whole inner class. The caller still
   references them, so the reference points at a name with no file. Only compiling the tree
   reveals it.
2. **Wrong nesting.** Nested classes are re-emitted at the wrong brace depth, producing
   `class X is already defined` or a duplicate that compiles but binds to the wrong type.
3. **Inlined accessors and synthetic bridges** reappear as methods the original never had, or
   vanish as methods the original had.
4. **`try`/`finally` and `synchronized`** are rebuilt from exception tables; the shape is
   often right and sometimes incomparable.
5. **String concatenation, boxed primitives, lambdas, and switch-on-enum** are all compiled
   to desugared forms; the decompiled source reverses them heuristically and gets it wrong
   most often where the code is dense.
6. **Kotlin source without metadata** decompiles to Java that misreads nullability, default
   arguments, and inline functions. Optional parameters become overloads that call each
   other with sentinels.
7. **`!` and dead branches.** Synthesized null checks appear as conditions that cannot occur;
   keeping them can make code uncompilable against real types.
8. **Reflection strings** survive as strings, which is useful, but the target types are
   invisible to the decompiler - and to you until you grep the string constants.

How to detect you are in trouble: compile the tree and watch the error classes. A missing
symbol is a missing declaration; an "already defined" is nesting; "overridden method does not
throw" is a true type error from bad reconstruction; "cannot find symbol" for a library type
is a stub problem, not a code problem. Each has a different fix, and the fixes are not
interchangeable.

### The governing rule for reconstructing

**Restoring a dropped declaration in source beats excluding a file. Excluding a file is
correct only when source cannot express the construct at all.** Applied in that order, the
source tree grows toward completeness; applied in the other order, it shrinks into a
convenient lie.

## 6. Resources: where reconstruction breaks silently

Bytecode is loud when it breaks. Resources are quiet, and the quiet failures are the
expensive ones.

The central problem: **compiled code contains literal resource ids**. A method that loads
`0x7f0b00af` does not care what you call that layout; if your rebuild assigns the id to a
different resource, the app loads the wrong thing at runtime with no build error. Any
reconstruction that rebuilds resources must pin ids.

```bash
# the original numbering, name to id
aapt2 dump resources app.apk > original-resources.txt
```

Convert that dump into AAPT2's stable-ids form - one line per resource, `package:type/name =
0x7f0b0000` - and pass the file to AAPT2 at link time with `--stable-ids`, so rebuilt
resources keep their numbers. Then verify after every build: dump the new APK's resources and
diff the id table against the original. Added resources are fine; moved ones are a runtime
bug.

Three more resource traps:

- **`?attr/` is resolved by the inflating context, not the file.** A drawable or style that
  references a theme attribute works inside one theme and throws
  `Failed to resolve attribute at index 0` inside another. If you touch themes, expect this
  and prefer static, per-theme variants over attribute indirection inside drawables.
- **Qualifiers are not decoration.** `values-night`, `values-v31`, `drawable-hdpi`, `mipmap-*`,
  and locale directories change what resolves on a real device. Merging them loses behavior
  that only reproduces on some devices.
- **`styleable` arrays are consumed by index.** Reordering attributes in `attrs.xml` silently
  changes which value a custom view reads.

## 7. Native code, hidden code, and the parts that resist reading

Static Java is only one layer.

- **JNI.** Load the `.so`, find `JNI_OnLoad` and `RegisterNatives` for the dynamic case, or
  `Java_<mangled>` exports for the static case. Dynamic registration hides the mapping from
  strings alone; cross-reference method ids against the dex. Decompile with Ghidra headless
  and keep the exported symbol, function, and string tables as evidence files.
- **Dynamic code loading.** `DexClassLoader`, `InMemoryDexClassLoader`, `PathClassLoader`, and
  `System.load` with a path built at runtime mean the shipped dex is not the whole program.
  Find the loader, then find whether the payload is in `assets/`, downloaded, or decrypted.
- **Reflection.** Grep the dex string pool for class and method names; obfuscated code still
  carries the strings it looks up. `strings` on the dex is a legitimate first pass.
- **Encrypted or packed payloads.** A packer stub decrypts the real dex into memory. Treat
  the decryption routine as the interesting artifact and describe it; do not turn the work
  into unpacking one vendor's product unless that is the question you were asked.

The honest stopping point: when the next step requires defeating a protection rather than
understanding behavior, stop and report what the protection is and why it blocks you.

## 8. Obfuscation changes strategy, not possibility

R8/ProGuard removes names, not structure. What survives: the manifest component names (the
system needs them), resource names (unless shrunk), string constants, the call graph, and the
library API surface where reflection demands it.

Consequences:

- Without `mapping.txt`, names are `a`, `b`, `c`. Do not attempt to rename them to meaningful
  names mid-reconstruction; invented names create false affordances and are wrong more often
  than they help. Keep original names in the tree and write the meaning into comments and
  the report.
- Class name collisions across packages (`a.a.a`, `a.a.b`) are real, and on a
  case-insensitive filesystem `L2` and `l2` are the same directory. Check for collisions
  before extracting any tree.
- Vendored SDKs keep recognizable structure; that is your Rosetta stone for what the obfuscated
  names do.

## 9. Runtime evidence decides arguments

Static analysis proposes; the device settles. A running app answers questions no decompiler
can: which screen actually appears, which resource id resolved, what got persisted, what went
over the wire.

```bash
adb install -r app.apk
adb logcat -c && adb shell am start -n <pkg>/<launcher-activity>
adb logcat -d -b crash | head -80
adb shell uiautomator dump /sdcard/ui.xml && adb pull /sdcard/ui.xml
adb shell run-as <pkg> ls -R /data/data/<pkg>
adb shell run-as <pkg> cat shared_prefs/<name>.xml
```

`uiautomator dump` gives resource ids lying next to their bounds, which is how you catch a
layout that inflated successfully but placed the wrong widget. `-b crash` carries the root
cause under the `InflateException` wrapper; read past the first line. `run-as` works only on
debuggable builds - the rebuilt app will be debuggable, which is exactly when this matters.

Capture network only to the extent the question needs it, and prefer a proxy you control
over a decrypted traffic claim you cannot show.

## 10. The seam method: a buildable reconstruction that does not lie

This is the transferable core, and the reason the rest of the guide insists on measurement.

**Problem.** A decompiler produces source for most of an app and silently refuses the rest.
A source-only rebuild therefore ships *less behavior* than the original, and nothing in the
build tells you which part is missing.

**Definition.** Partition the app's classes into two sets:

- **tree** - classes javac accepts as reconstructed source, compiled by the normal build.
- **seam** - every remaining class, kept as its original bytecode (smali), assembled and
  spliced back in unchanged.

The seam is defined as **the complement of what the tree compiles to**. Not "the classes we
did not get to", not a hand-maintained list - the exact set difference, recomputed every
build.

**Procedure.**

```text
1. decompile the whole app; extract the complete class inventory from the original dex
2. choose the classes the tree will own; move the rest out of the source tree
3. generate compile-only stubs for the seam so the tree can type-check against it
4. compile the tree; fix javac errors by restoring declarations (see 5)
5. compute seam = all original classes - classes the tree produced
6. assemble the seam into one dex, from the original bytecode
7. merge tree dex + seam dex into a single dex, repackage, align, sign
8. verify: original descriptors present, count matches, ids unchanged, app runs
```

**Invariants that make it sound.**

- Every original class is present exactly once, in one of the two sets.
- Seam classes behave identically because they *are* the original code.
- The seam is regenerated, never edited by hand.
- The seam may shrink as source improves, but it never grows because source got worse: if a
  class leaves the tree, step 5 puts it back into the seam automatically.

**Why not the alternatives.** Source-only loses behavior silently. Bytecode-only (decompile
nothing) is faithful but not editable, so it fails a "we will modify it" requirement. Hybrid
is the only arrangement that is simultaneously complete and editable, and its defect surface
is exactly the boundary between the two sets - which is measurable.

**When it degenerates.** If almost everything lands in the seam, you have a bytecode copy with
a decorative source tree; that is a signal to work on decompiler failures, not to declare
success. If the tree is everything and the seam empty, you were lucky and should verify
parity anyway.

**Costs.** Two compilers, one merge step, and a resource-id pinning requirement. Pay them; the
alternative is an app that crashes for reasons the build cannot see.

## 11. Verification gates

Each gate catches a specific failure that no other gate catches. Run all of them after every
change, and record the numbers.

| Gate | Catches | Shape |
| --- | --- | --- |
| Class coverage | a class silently absent from the merged artifact | descriptors(original) - descriptors(merged) = empty |
| Extra-class review | injected or synthesized classes nobody accounted for | merged - original, each one explained |
| Stub coverage | seam class with no stub, surfacing as a javac error | seam is a subset of stubs |
| Resource ids | renumbered resources, which fail only at runtime | id table diff against the original |
| Manifest parity | dropped permission, component, exported flag, deep link | component/permission diff |
| Signature | unsigned or mis-signed output | `apksigner verify` |
| Install + launch | packaging errors, missing splits, ABI mismatch | `adb install`, launcher intent |
| Screen walk | inflate failures, wrong widget, broken state | drive each screen, read `-b crash` |

The first three are mechanical and belong in a script that exits non-zero. The last two need
eyes on a device and are the ones people skip.

## 12. What to hand over

A reconstruction is a deliverable, and like any deliverable it has a shape:

- the source tree, plus the seam as data, plus the stubs that make it type-check;
- the build files, offline-capable, with pinned tool versions;
- the verification scripts, so the next person can re-run the gates instead of trusting you;
- a report separating **observed** (command or file behind it), **inferred** (why you believe
  it, and what would falsify it), and **unknown** (what you could not determine and why);
- the original artifact's hash, so the claim is anchored to bytes;
- a note on every place the reconstruction is known to diverge.

An honest "we could not express these 200 classes and kept their bytecode" is worth more than
a confident source tree that quietly omits them.

## 13. Environment notes

Windows, macOS, and Linux differ less than the problems suggest. The recurring ones:

- **Case sensitivity.** APKs contain classes that differ only in case (`L2`/`l2`). Extract on
  a case-insensitive filesystem and one file overwrites the other. Either use a
  case-sensitive directory (NTFS supports it per-directory; APFS and ext4 are always
  sensitive), or keep such classes out of the extracted tree.
- **Paths.** Deep package names plus long class names exceed Windows' 260-character limit.
  Keep working directories near the root.
- **Line endings and BOM.** A UTF-8 BOM at the start of a source or data file breaks parsers
  in ways that look like logic errors.
- **Path conversion.** On Windows, shells layered over POSIX ones rewrite `/sdcard/...` into a
  Windows path before `adb` sees it.
- **Console encoding.** Non-ASCII in tool output raises encoding errors on default Windows
  code pages; print escaped, or write UTF-8 to a file.
- **Shell quoting.** Long commands with nested quotes get mangled by wrapper shells. Write a
  script file; do not fight the quoting.

## 14. Failure to cause

| Symptom | Likely cause | First move |
| --- | --- | --- |
| `cannot find symbol` for a class you never saw | dropped declaration, or missing stub | grep the original dex for the descriptor |
| `class X is already defined` | wrong nesting depth from the decompiler | flatten the duplicate to a top-level type |
| `overridden method does not throw` | reconstructed signature disagrees with the real one | check the original with a bytecode viewer |
| builds, crashes on launch | resource id drift, missing asset, or a seam class mismatch | `logcat -b crash`, then diff ids |
| builds, crashes on one screen | `?attr/` resolution, qualifier mismatch, or missing split | inflate trace, then check the theme |
| class count lower than expected | case-insensitive collapse, or a failed extract | compare counts per directory |
| merged app missing behavior | a class excluded to make javac pass | allowed, but count it and say so |
| `INSTALL_FAILED_UPDATE_INCOMPATIBLE` | signature change | uninstall, or accept data loss |
| `UnsatisfiedLinkError` | ABI split missing | include the lib for the device's ABI |

## 15. Working with the model

If you are the model executing this guide:

- Start with sections 2 and 3 and produce their outputs before opining on architecture. The
  inventory is the map; without it, every later conclusion is a guess with good grammar.
- Prefer commands whose output is a number over commands whose output is a narrative.
- When a tool disagrees with your expectation, the tool is right until you show otherwise.
- Keep one scratch directory for generated files; treat the deliverable as read-only except
  through the build.
- Report problems as they appear, before spending hours working around them. A blocker found
  late costs the same as one found early, but reporting late costs trust.
- Never claim coverage you did not measure. "11,886 of 11,886 descriptors present, 38 extras
  explained" is a claim; "complete" is not.

## 16. One-paragraph case study

The reconstruction in `ifing/` followed this guide on a real app: 11,886 classes, one dex,
ARM64 native libraries, R8-obfuscated. JADX supplied the source pool but silently dropped
declarations, so the tree covered what compiled (1,647 classes) and the seam carried the
remaining 10,254 as original bytecode; a stable-id file pinned 4,204 resource names so the
bytecode's literal ids kept pointing at the right resources. The merged artifact held 11,924
classes - every original descriptor plus 38 explained synthetics - and the failures that
survived static checking (a `?attr/` inside a drawable selector, which threw
`Failed to resolve attribute at index 0` at inflate time) were found by driving the app on a
device. `ifing/TOOLING.md` has the exact commands.

## Appendix A: question to command

When you have a question about the app, reach for the command that answers exactly it.

| Question | Command |
| --- | --- |
| What is this app, exactly? | `aapt2 dump badging app.apk` |
| Which components are exported? | `aapt2 dump xmltree --file AndroidManifest.xml app.apk` |
| What can it ask for? | `aapt2 dump permissions app.apk` |
| How much code is there? | `dexdump -f classes.dex \| grep class_defs_size` |
| Which resource has id `0x7f0b00af`? | `aapt2 dump resources app.apk \| grep 7f0b00af` |
| What are all the hardcoded strings? | `strings classes*.dex \| sort -u` |
| Where is this class referenced? | `grep -r "Lcom/example/Foo;" out/apktool/smali` |
| What does this method do? | `jadx --single-class com.example.Foo app.apk` |
| What does an obfuscated library class do? | read the smali, then cross-reference its callers |
| Which native functions exist? | `nm -D --defined-only libfoo.so` |
| Where does this JNI method bind? | search `JNI_OnLoad` / `RegisterNatives` in the decompiled `.so` |
| What is in the assets that nobody reads? | `unzip -o app.apk 'assets/*'` |
| What does it persist? | `adb shell run-as <pkg> find . -type f` |
| Why did it crash? | `adb logcat -d -b crash` |
| What is on screen? | `adb shell uiautomator dump`, then read the XML |
| Is it signed, and by whom? | `apksigner verify --print-certs app.apk` |
| Which splits does it expect? | `unzip -l app.xapk` plus the manifest's split names |

## Appendix B: the runbook

One pass, in order. Each line produces an artifact; if a line cannot be completed, that is a
finding to report, not a step to skip.

```text
[ ] hash the artifact; copy it read-only; record tool versions
[ ] list container members; identify the base APK and the splits
[ ] dump badging; dump the manifest tree; dump permissions
[ ] count classes per dex; count native libs per ABI; list assets
[ ] decide the fidelity target and write it down
[ ] decompile with two tools; keep both outputs
[ ] compile-check the decompiled tree; classify every javac error
[ ] extract the resource id table; keep it as the pin source
[ ] choose tree versus seam; generate stubs for the seam
[ ] build the tree; build the seam; merge; align; sign
[ ] gate: descriptors(original) - descriptors(merged) = empty
[ ] gate: every extra class explained
[ ] gate: resource ids unchanged
[ ] gate: manifest parity versus the original
[ ] install on a device; launch; walk every screen; read crash logs
[ ] write the report: observed / inferred / unknown
```

## Appendix C: getting the artifact

Section 2 assumes you already have bytes. If the app is installed on a device you control,
pull it from the device rather than trusting a mirror.

```bash
adb shell pm list packages | grep -i <name>
adb shell pm path <pkg>                 # one line per split on a modern device
adb pull /data/app/.../base.apk         # repeat for each split path printed above
```

Reassemble the splits for analysis: the base APK alone is not the app. A device dump also
gives you the exact build that is running, which a store download may not.

Other sources, in decreasing order of trustworthiness: the vendor's own distribution channel;
a build bundle (`bundletool build-apks --mode=universal` turns an AAB into an installable
APK); a public mirror, which may be stale, modified, or a different build than its label says.
Whichever you use, the sha256 in section 2 is what your findings are anchored to, so record
where the bytes came from.

If the goal is to study a paid or region-locked app, get it legitimately - an entitled
install, a vendor-provided build - rather than by circumventing the gate. That line is section
0, and it applies to acquisition first.

## Appendix D: minimum toolset

You do not need a lab. This list covers the static work; the last two rows cover what static
analysis cannot.

| Need | Tool | Ships with |
| --- | --- | --- |
| Java source view | `jadx` (or `jadx-gui` for interactive work) | its own release |
| smali, resources, repackaging | `apktool` | its own jar |
| second opinion on bytecode | `dex2jar` + any Java decompiler, or `baksmali` | its own release |
| manifest, resource table, ids | `aapt2`, `dexdump` | Android SDK build-tools |
| assemble/dex | `d8` (or `dx` on ancient targets) | Android SDK build-tools |
| align and sign | `zipalign`, `apksigner` | Android SDK build-tools |
| native code | Ghidra (headless acceptable) | its own release |
| runtime evidence | `adb` | Android SDK platform-tools |
| traffic, if the question needs it | a proxy you control | - |

Pin versions. A reconstruction is reproducible only if the tools are, and decompiler output
changes between releases in ways that matter at the class level.

On Windows the `build-tools` directory is the practical place to start, since `aapt2`,
`dexdump`, `d8`, `zipalign` and `apksigner` all live there and all expect `JAVA_HOME`.


