# Phase 1 — Règles de travail, documentation et outillage

**Dates** — ouverte et close le 2026-12-04
**Commit** — `dc01c9c` (jeu documentaire) puis ce rapport
**Tag** — `phase-1`
**Relecteur** — Gedeon

---

## 1. Pourquoi cette phase existait

Le brief de stage décrivait une application mobile détectant une main, reconnaissant les
empreintes et en extrayant les crêtes, en noir et blanc, à la plus petite qualité exploitable.
Avant d'écrire la moindre ligne de cette application, il fallait fixer notre façon de travailler
— sinon chaque phase suivante aurait renégocié les mêmes questions en plein travail.

Deux défauts de la tentative précédente devaient être *conçus hors du système*, pas corrigés
après coup :

| Défaut | Ce que la phase 1 en fait |
| --- | --- |
| Capture automatique sans contrôle de netteté | Le contrôle qualité devient un critère d'acceptation de l'architecture (AC-1), pas un bonus |
| Capture arrêtée dès la première empreinte trouvée | La session devient une machine à états par doigt qui ne finit que lorsque le jeu est complet (AC-2) |

## 2. Décisions prises

Douze décisions, toutes consignées dans [docs/DECISIONS.md](docs/DECISIONS.md). Le propriétaire
a répondu à huit questions en une seule ronde de grill ; quatre décisions en découlent et sont
marquées *assumed* en attente de revue.

```mermaid
graph TD
    D001["D-001<br/>Code en anglais,<br/>docs FR + EN"] --> DOCS[Jeu documentaire]
    D002["D-002<br/>Trunk-based,<br/>commits conventionnels"] --> GIT[Règles git]
    D003["D-003<br/>Décisions grillées<br/>et consignées"] --> PROC[Protocole de travail]
    D004["D-004<br/>Définition de terminé"] --> PROC
    D005["D-005<br/>Android natif<br/>Kotlin + Compose"] --> STACK[Stack]
    D006["D-006<br/>Mono-dépôt"] --> STACK
    D007["D-007<br/>Prototype Python<br/>avant Kotlin"] --> P2[Phase 2<br/>prototype de crêtes]
    D008["D-008<br/>Docs : Mermaid,<br/>rapports à la racine"] --> DOCS
    D009["D-009<br/>Politique données<br/>biométriques"] --> DOCS
    D010["D-010<br/>Noyau Kotlin pur"] --> P3[Phase 3<br/>noyau Kotlin]
    D011["D-011<br/>Modèles récupérés,<br/>non commités"] --> TOOL[Outillage]
    D012["D-012<br/>CI avec le premier test"] --> P3
```

| ID | Décision | Statut |
| --- | --- | --- |
| D-001 | Tout en anglais ; chaque document existe en anglais et en français | settled |
| D-002 | Trunk-based sur `main`, commits conventionnels, pas de pull request, tags `phase-N` | settled |
| D-003 | Décisions grillées par rondes et consignées ; rien d'implicite | settled |
| D-004 | Terminé = compile, vérifié, documenté, rapporté, poussé | settled |
| D-005 | Android natif — Kotlin, Jetpack Compose, CameraX, MediaPipe | settled |
| D-006 | Mono-dépôt : `app`, `core`, `proto`, `docs`, `tools`, `assets`, `local-only` | settled |
| D-007 | L'extraction des crêtes se conçoit en Python, puis se porte en Kotlin | settled |
| D-008 | Jeu documentaire avec schémas Mermaid ; `Phase-N.md` à la racine | settled |
| D-009 | Aucune donnée biométrique de tiers ; captures brutes hors de git | settled |
| D-010 | `core` est du Kotlin pur, sans Android ni OpenCV | assumed — à confirmer |
| D-011 | Modèles et archives SDK récupérés par script, jamais commités | assumed |
| D-012 | GitHub Actions arrive avec le premier vrai test unitaire | settled |

**Ce que « assumed » veut dire** — j'ai tranché parce que la décision est réversible et qu'elle
débloque la phase suivante, mais vous n'avez pas dit oui. Si vous n'êtes pas d'accord, dites-le à
la relecture : c'est modifié avant le début de la phase 2.

## 3. Ce qui a été construit

```
README.md / .fr.md          ce qu'est le projet, l'état, le démarrage rapide
WORKFLOW.md / .fr.md        le contrat : boucle, décisions, DoD, git, vie privée, arrêt
Architecture.md / .fr.md    modules, pipeline, maths du contrôle qualité, machine à états
FAQ.md / .fr.md             12 questions réellement posées et répondues
PITFALLS.md / .fr.md        16 pièges avec symptôme, cause, contre-mesure et test
CLAUDE.md                   consignes courtes et impératives pour l'ingénieur
docs/DECISIONS.md           les douze décisions ci-dessus
assets/samples/MANIFEST.md  contrat de provenance de toute image entrant dans le dépôt
proto/requirements.txt      atelier Python figé pour la phase 2
tools/setup-android-sdk.ps1 installeur de SDK idempotent (sans Android Studio)
tools/download.mjs          téléchargement avec reprises et contrôle SHA-256
tools/check-links.ps1       échoue si un lien de documentation est cassé
.gitignore                  sorties de build, modèles, captures brutes
```

Trois schémas portent la conception : la boucle de travail (WORKFLOW § 2), les graphes de
modules et de pipeline (Architecture § 3–4), et la machine à états de capture (Architecture § 6).

## 4. Preuves de vérification

| Affirmation | Commande | Résultat |
| --- | --- | --- |
| La documentation n'a aucun lien interne cassé | `powershell -File tools/check-links.ps1` | `All internal links resolve (15 markdown files).` |
| Le dépôt est publié | `git log --oneline` | `dc01c9c docs(workflow): establish decision protocol, git rules and documentation set` |
| Node est disponible pour l'outillage | `node --version` | `v24.21.0` |
| Python est disponible pour le prototype | `python --version` | `Python 3.12.0` |
| Un JDK 21 est disponible pour Gradle | `java -version` | `jdk-21.0.12.101-hotspot` |
| Le SDK Android est installé | `adb version` | `Android Debug Bridge version 1.0.41` |

## 5. L'outillage, et comment il a fallu l'installer

**Le SDK est installé, mais `sdkmanager` n'a pas pu le faire seul.**

| Tentative | Résultat |
| --- | --- |
| `sdkmanager` téléchargeant ses propres paquets | bloqué à 56 Mo de l'archive build-tools, puis `fetch failed` à chaque reprise |
| Téléchargement par `tools/download.mjs` | réussi, trois archives, tailles exactes |
| Contrôle d'intégrité | SHA-1 de chaque archive comparé à `repository2-3.xml` : 3/3 conformes |
| Extraction | `platform-tools`, `build-tools;35.0.0`, `platforms;android-35` décompressés à la main |

| Composant | Version | Preuve |
| --- | --- | --- |
| command-line tools | 13114758 | `sdkmanager.bat` s'exécute |
| platform-tools | 37.0.3 | `adb version` → `Android Debug Bridge version 1.0.41` |
| build-tools | 35.0.0 | `aapt2 version` → `2.19-11948202` |
| platform | android-35 | `android.jar` présent |
| disque | 410 Mo | — |

`ANDROID_HOME`, `ANDROID_SDK_ROOT` et `PATH` sont définis au niveau utilisateur : un nouveau
shell connaît déjà `adb`.

**L'installeur accepte désormais une archive locale**, qui est le chemin qui a marché :

```powershell
powershell -ExecutionPolicy Bypass -File tools/setup-android-sdk.ps1 -CmdToolsZip "$HOME\Downloads\commandlinetools-win-13114758_latest.zip"
```

Si une machine ne joint pas le CDN du tout, les mêmes trois archives reconstruisent le SDK :

| Paquet | Archive | Octets | SHA-1 |
| --- | --- | --- | --- |
| platform-tools | `platform-tools_r37.0.3-win.zip` | 8 188 601 | `7fea85bc18d0480bc81d3603952d666f49496e5a` |
| build-tools 35.0.0 | `build-tools_r35_windows.zip` | 59 878 107 | `af059bb67cf7786f45ee0db85e2d24985df1b4b6` |
| platform 35 | `platform-35_r02.zip` | 64 273 788 | `0bb560a90a7a2cbd0dd8348224d518b638fe7949` |

**Aucun téléphone n'était connecté au moment de la vérification.** `adb devices` n'en liste
aucun : les phases applicatives demandent le téléphone branché avec le débogage USB activé.

**Absents aussi, volontairement :** aucun code applicatif, aucun test, aucune CI. La phase 1
était le contrat ; du code écrit avant validation de l'extraction des crêtes serait conçu autour
d'un algorithme qui n'existe pas encore.

## 6. Risques créés par cette phase

| Risque | Pourquoi c'est important | Atténuation déjà en place |
| --- | --- | --- |
| Les seuils d'Architecture § 5 sont provisoires | Déduits d'un raisonnement optique, pas de mesures | Chaque seuil est étiqueté provisoire et devient une mesure en phase 2/4 |
| `core` en Kotlin pur (D-010) coûte du temps | Gabor et amincissement sont écrits à la main | Le prototype Python prouve les maths d'abord ; le portage est mécanique |
| La main doit rester à ~15 cm | Sous ~300 ppp équivalent, les crêtes sont physiquement irrécupérables | Le contrôle de résolution fait partie du filtre, et le guidage l'imposera |
| Pas de CI pour l'instant (D-012) | Rien n'attrape un test cassé avant le push | Rien à casser encore ; la CI arrive avec le premier test en phase 3 |

## 7. Phase 2 — proposition de périmètre

**Objectif** — un pipeline Python dans `proto/` qui transforme une photo de main en carte de
crêtes 1 bit, avec des nombres mesurés plutôt que des impressions.

```mermaid
flowchart LR
    S[image échantillon] --> G[contrôle : netteté, contraste, OCL]
    G -->|refus| R[rapport du motif]
    G -->|accepté| C[CLAHE + champ d'orientation]
    C --> B[banque de Gabor]
    B --> T[seuil local]
    T --> K[amincissement + élagage]
    K --> M[mesures : période, clarté, taille]
    M --> O[PNG 1 bit + JSON + rapport]
```

**Critères de sortie**

1. Un générateur synthétique produit des images à période et orientation connues.
2. L'extracteur retrouve la période à ±1 px et l'orientation à ±5° sur ce générateur.
3. Le bruit pur est refusé, pas transformé en carte plausible.
4. Le pipeline tourne sur au moins trois vraies images de votre main, avec des nombres publiés.
5. La sortie respecte le budget de 20 Ko.

**Décisions que la phase 2 exigera** (nouvelle ronde de grill, pas maintenant) : combien de
doigts par session (cinq, ou quatre plus la paume), combien de vos propres échantillons vous
acceptez de fournir, et quelle position de main l'application doit demander.

## 8. Comment relire cette phase

Dans cet ordre, environ 15 minutes :

1. **WORKFLOW.fr.md § 2–4** — la boucle, le protocole de décision, la définition de terminé. Si
   c'est faux ici, tout ce qui suit est faux.
2. **Architecture.fr.md § 5** — le contrôle qualité et le tableau de résolution. Vérifiez
   l'argument physique : il contraint ce que l'application peut demander à l'utilisateur.
3. **docs/DECISIONS.md** — en particulier D-010 et D-011, qui sont *assumed* et attendent votre
   oui.
4. **PITFALLS.fr.md** — P-01, P-02 et P-04 décideront si l'application est utilisable en
   pratique.
5. **FAQ.fr.md** — si une question que vous avez posée n'y est pas, c'est un bug de cette phase.

Répondez à trois questions et la phase 2 peut démarrer :

- **Acceptez-vous D-010 et D-011 ?**
- **Ce rapport est-il lisible à cette longueur, ou les suivants doivent-ils être plus courts ?**
- **Téléchargez-vous le SDK vous-même, ou voulez-vous que je retente avec une autre méthode ?**
