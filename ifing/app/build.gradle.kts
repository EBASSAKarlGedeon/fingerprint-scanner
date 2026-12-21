import java.io.File

plugins {
    id("com.android.application")
}
// Reconstructed 1:1 build description of the original scanner app 1.2.1 (versionCode 50).
//
// The shipped dex contains the complete original
// application code *plus* every library class it was linked against (AndroidX, Material,
// Play services ads, Play Billing, Chromium support boundary, ...). Because the original
// build ran full-mode R8 over the merged program, a large part of those library classes was
// renamed (androidx.activity.AbstractC1197m, p052N.C0643l, ...) while classes referenced by
// name from resources or kept by consumer rules retained their original names
// (androidx.activity.ComponentActivity, androidx.appcompat.widget.ActionMenuView, ...).
// App code calls the renamed copies, so the only class path that resolves is the decompiled
// tree itself: pulling in androidx.* or play-services-ads as AARs would supply the original
// names and would duplicate classes at dex time without ever providing the renamed ones.
// Keep those reconstructed dependencies. The Matcher adds its own isolated Java library.

// javac identifies a compilation unit by its file path, and Windows compares paths without
// regard to case. The dex really does contain pairs such as l2/h and L2/h, so compiling the
// tree in place makes javac drop one of the two and silently fall back to the compile-only
// stub jar for the other -- a failure that does not exist on a case-sensitive file system.
// Staging the tree into numbered roots (one per case variant) makes every path differ by more
// than case, so all sources compile in a single javac invocation on every host OS.
val stageJavaSources = tasks.register("stageJavaSources") {
    val sourceRoot = layout.projectDirectory.dir("src/main/java")
    val stageRoot = layout.buildDirectory.dir("staged-java")
    inputs.files(fileTree(sourceRoot) { include("**/*.java") }).withPropertyName("javaSources")
    outputs.dir(stageRoot)
    doLast {
        val out = stageRoot.get().asFile
        out.deleteRecursively()
        val variants = sortedMapOf<String, MutableList<File>>()
        sourceRoot.asFile.walkTopDown()
            .filter { it.isFile && it.extension == "java" }
            .forEach { f ->
                val rel = f.relativeTo(sourceRoot.asFile).path.replace('\\', '/')
                variants.getOrPut(rel.lowercase()) { mutableListOf() }.add(f)
            }
        var roots = 0
        for ((_, files) in variants) {
            files.sortedBy { it.path }.forEachIndexed { index, f ->
                val rel = f.relativeTo(sourceRoot.asFile).path
                val dst = File(File(out, "r$index"), rel)
                dst.parentFile.mkdirs()
                f.copyTo(dst, overwrite = true)
                if (index + 1 > roots) roots = index + 1
            }
        }
        logger.lifecycle("staged ${variants.size} classes into $roots roots")
    }
}
tasks.matching { it.name == "preBuild" }.configureEach { dependsOn(stageJavaSources) }

// javac writes one .class per class, so the output tree has the same case-collision
// problem as the input tree: i2/k.class and I2/k.class cannot coexist on Windows and
// one silently overwrites the other, which d8 then rejects. Marking the javac output
// directory case-sensitive keeps both. Harmless no-op where the API is unsupported.
// The tree is compiled by a task of its own and handed to AGP as a jar, because AGP dexes
// a directory of .class files: on Windows two classes whose names differ only by case
// (u1.K and u1.k) collapse into one directory entry there, and d8 then trips over the
// duplicate. Jar entries keep their case, so packaging the classes into a jar first keeps
// every class distinct all the way to dex.
fun enableCaseSensitive(dir: File) {
    dir.mkdirs()
    try {
        ProcessBuilder("fsutil", "file", "setCaseSensitiveInfo", dir.absolutePath, "enable")
            .redirectErrorStream(true)
            .start()
            .waitFor()
    } catch (ignored: Exception) {
        // not Windows, or fsutil unavailable: the file system is already case-sensitive
    }
}

val matcherLibraries by configurations.creating
val treeClasses = layout.buildDirectory.dir("tree-classes")
val compileTree = tasks.register<JavaCompile>("compileTree") {
    dependsOn(stageJavaSources)
    source(stageJavaSources.map { layout.buildDirectory.dir("staged-java") })
    include("**/*.java")
    destinationDirectory.set(treeClasses)
    classpath = files(android.bootClasspath) + files("../seam/dex2jar-stubs.jar") + matcherLibraries
    options.encoding = "UTF-8"
    options.compilerArgs.addAll(listOf("-nowarn", "-proc:none"))
    sourceCompatibility = "17"
    targetCompatibility = "17"
    doFirst { enableCaseSensitive(treeClasses.get().asFile) }
}

val treeJar = tasks.register<Jar>("treeJar") {
    dependsOn(compileTree)
    from(treeClasses)
    archiveFileName.set("tree.jar")
    destinationDirectory.set(layout.buildDirectory.dir("tree"))
}

android {
    namespace = "com.dactyl.scanner"
    compileSdk = 36

    defaultConfig {
        applicationId = "com.dactyl.scanner"
        minSdk = 23
        targetSdk = 36
        versionCode = 10
        versionName = "1.2.0-alpha.3"
        resValue("string", "dactyl_menu_version", "ver $versionName")
        setProperty("archivesBaseName", "Dactyl")
        ndk { abiFilters += listOf("arm64-v8a") }
    }


    sourceSets {
        // Java is compiled by :app:compileTree (see above) and reaches AGP as a jar.
        getByName("main") { java.setSrcDirs(emptyList<String>()) }
    }

    buildFeatures {
        buildConfig = false     // the original dex has no BuildConfig class
        viewBinding = false
    }

    // The seam keeps the original dex bytecode, whose findViewById/getString/... calls use the
    // literal resource IDs of the shipped APK. AAPT2 assigns fresh IDs on every rebuild, so the
    // link step must pin every original name to its original ID; otherwise those calls resolve
    // to whichever unrelated resource now happens to own the number (e.g. R.layout.a loading a
    // different layout, then findViewById returning null). The file is generated from the
    // original resources.arsc by local-only/jc/gen_stable_ids.py.
    androidResources {
        additionalParameters += listOf("--stable-ids", file("stable-ids.txt").absolutePath)
    }

    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_17
        targetCompatibility = JavaVersion.VERSION_17
    }

    packaging {
        resources { excludes += listOf("META-INF/*.kotlin_module", "META-INF/AL2.0", "META-INF/LGPL2.1") }
    }

    buildTypes {
        release {
            isMinifyEnabled = false       // keep the decompiled class layout (p###/C#### names)
            isShrinkResources = false
        }
        debug {
            applicationIdSuffix = ""
        }
    }
}

dependencies {
    matcherLibraries("com.machinezoo.sourceafis:sourceafis:3.14.2")
    implementation("com.machinezoo.sourceafis:sourceafis:3.14.2")
    // Compile-only view of every class that ships as original smali in ../seam.
    // javac needs the signatures to type-check the tree; the classes themselves are
    // never dexed from this jar. tools/splice_seam.py merges the assembled seam dex
    // into the APK so the runtime classes are the original bytecode, not the stubs.
    compileOnly(files("../seam/dex2jar-stubs.jar"))
    // the reconstructed Java tree, as a jar so case-differing class names survive
    implementation(files(treeJar))
}
