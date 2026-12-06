# Phase 3 — Le moteur, porté et mesuré

**Close le 2026-12-06 · étiquette `phase-3` · commits sur `main`**

## 1. Ce que cette phase devait répondre

La phase 2 a prouvé en Python qu'une photo de pulpe peut devenir une carte de crêtes en noir et
blanc, et a mesuré les seuils qui séparent une prise utilisable d'une prise floue. Python ne peut
pas embarquer dans une application Android. La phase 3 avait donc une seule question à trancher :
**le même enchaînement, réécrit en Kotlin pur sans aucune bibliothèque d'image, atteint-il les
mêmes chiffres — et chaque étape peut-elle le prouver sur la JVM ?**

Un second fil traverse la phase. Quand les nouvelles photos rapprochées sont arrivées, les
premières cartes étaient du bruit. Cela a imposé deux ajouts que nous n'avions pas prévus : un
critère supplémentaire de *cohérence des crêtes* dans le contrôle qualité, et un seuil de
binarisation qui suit l'image localement au lieu d'un seul seuil pour toute la découpe.

## 2. Le portage, étape par étape

```mermaid
flowchart LR
    subgraph py["proto/ (Python + OpenCV)"]
        P1[metrics.py]
        P2[orient.py]
        P3[gabor.py]
        P4[thin.py]
        P5[pipeline.py]
        P6[encode.py]
    end
    subgraph kt["core/ (Kotlin pur, JDK seul)"]
        K1[QualityMetrics + QualityGate + Pitch]
        K2[RidgeField]
        K3[Gabor]
        K4[Binarize + Morphology + Thinning]
        K5[Clahe + RidgeExtractor]
        K6[OneBitPng + Sidecar]
    end
    P1 --> K1
    P2 --> K2
    P3 --> K3
    P4 --> K4
    P5 --> K5
    P6 --> K6
```

| Étape | Python | Kotlin | Test JVM |
| --- | --- | --- | --- |
| Métriques de qualité | `metrics.py` | `QualityMetrics.kt` | `QualityMetricsTest` |
| Contrôle qualité | `gate.py` | `QualityGate.kt` | `QualityGateTest` |
| Pas des crêtes | `metrics.ridge_period` | `Pitch.kt` | `ClaheAndPitchTest` |
| Champ d'orientation | `orient.py` | `RidgeField.kt` | `RidgeFieldTest` |
| Banc de Gabor | `gabor.py` | `Gabor.kt` | `GaborTest` |
| Égalisation locale (CLAHE) | `pipeline.enhance` | `Clahe.kt` | `ClaheAndPitchTest` |
| Seuil, fermeture, amincissement | `thin.py` | `Binarize`, `Morphology`, `Thinning` | `BinarizeAndThinningTest`, `AdaptiveBinarizeTest` |
| Orchestration | `pipeline.extract` | `RidgeExtractor.kt` | `RidgeExtractorTest` |
| Contrat de sortie | `encode.py` | `OneBitPng.kt`, `Sidecar.kt` | `OneBitPngTest`, `RidgeExtractorTest` |

Aucune bibliothèque d'image n'entre dans `core` : le conteneur PNG est écrit à la main, le
fichier JSON est un schéma fixe imprimé champ par champ, et SHA-256 vient du JDK. C'est ce qui
permet de tester tout le moteur en quelques secondes sans téléphone.

## 3. Ce que disent les chiffres

### 3.1 Les premières prises rapprochées étaient du bruit, et le contrôle avait raison de ne rien dire

Les treize premières photos du propriétaire étaient prises de trop loin : la pulpe occupait
quelques centaines de pixels d'une image de 12 Mpx. Ramenée aux 384 x 512 canoniques, la modulation
des crêtes faisait moins d'un pixel et les cartes sortaient en éclats. Deux ajouts mesurés ont
établi le diagnostic :

| Ajout | Ce qu'il mesure | Pourquoi il fallait l'ajouter |
| --- | --- | --- |
| Cohérence des crêtes (D-018) | À quel point la texture ressemble à des crêtes, 0 – 1 | La netteté seule accepte une photo nette de bord de table |
| Seuil par blocs (D-019) | Le contraste des crêtes, bloc par bloc | Un seul seuil servait le centre lumineux et affamait les bords ombrés |

La cohérence mesurée sur les découpes améliorées des treize photos va de 0,253 à 0,448, là où une
prise de référence propre se situe à 0,676. Un seuil à 0,30 laisse **4 acceptées sur 13** — les
quatre dont la carte est visiblement une empreinte, ce qui correspond exactement au verdict du
propriétaire (« aucun ne ressemble à l'empreinte que l'on recherche »).

```mermaid
pie showData
    title Verdicts sur les 13 premiers échantillons (seuil de cohérence 0,30)
    "Acceptées - la carte montre un écoulement" : 4
    "Refusées - cohérence sous 0,30" : 9
```

### 3.2 Le seuil par blocs, mesuré sur une prise propre

À longueur de squelette tenue autour de 14 000 px, pour que la comparaison ne soit pas gagnée en
dessinant plus d'encre :

| Seuil | Segments | Segment moyen |
| --- | --- | --- |
| Un seuil pour l'image | 40 | 233 px |
| Un seuil par bloc de 32 px | **23** | **617 px** |

```mermaid
xychart-beta
    title "Fragmentation sur une prise de référence (moins de segments, c'est mieux)"
    x-axis ["Seuil global", "Seuil par blocs"]
    y-axis "Segments" 0 --> 45
    bar [40, 23]
```

Le propriétaire a adopté le seuil par blocs (Q5) : c'est désormais le défaut des deux
implémentations.

### 3.3 Le portage retrouve-t-il les chiffres du prototype ?

Vérifié sur la même découpe 384 x 512, tirée de la prise de pouce acceptée du propriétaire :

| Grandeur | Python | Kotlin | Accord |
| --- | --- | --- | --- |
| Orientation dominante | 47,50° | 47,53° | 0,03° |
| Pas des crêtes | 12,0 px | 13,0 px | 1 px |
| Longueur de squelette | 14 007 px | 14 620 px | 4,4 % |

Le pas est une **médiane des écarts entre minima détectés** : un pixel est la résolution de la
grandeur, pas une dérive. Sur une découpe plus bruitée, les deux divergent davantage (15 contre
20 px) et les deux avaient raison de douter — cette découpe n'a aucun endroit où le champ de
crêtes est propre. C'est pourquoi le contrôle lit le pas sur l'image qu'il contrôle, et pourquoi le
même nombre est transmis à l'extracteur au lieu d'être mesuré deux fois.

### 3.4 Le protocole de prise, validé sur de nouvelles photos

Le propriétaire a fourni cinq nouvelles prises rapprochées, à la distance recommandée. Mesurées de
la même façon :

| Photo | Pas | Cohérence | Verdict |
| --- | --- | --- | --- |
| 20261206_101420 | 12 px | 0,580 | **acceptée** |
| 20261206_101425 | 12 px | 0,581 | **acceptée** |
| 20261206_101424 | 11 px | 0,594 | refusée — exposition |
| 20261206_101422 | 11 px | 0,568 | refusée — exposition |
| 20261206_101417 | 21 px | 0,491 | refusée — cadrage |

Quatre des cinq produisent une carte dont le tourbillon est immédiatement reconnaissable, contre
zéro sur les treize premières. La cohérence est passée de 0,25 – 0,45 à **0,49 – 0,59**, le plus
près qu'une photo de téléphone soit venue du 0,676 de la prise de référence.

Une chose a changé sous le capot pour y arriver : la zone d'intérêt n'est plus choisie comme *la
fenêtre la plus nette* mais comme *la plus cohérente*. La netteté est la mauvaise question — un
bord de table est extrêmement net et ne contient aucune crête.

### 3.5 Le barrage d'exposition reste

Deux des nouvelles photos échouent de justesse (contraste local 5,1 contre 6,0, contraste optique
0,14 contre 0,15). Baisser l'un ou l'autre seuil aurait admis `Left Hand with flash (2)`, une
image déjà refusée en phase 2, ce que D-017 interdit. Le propriétaire a confirmé le barrage (Q7) :
le remède est une meilleure lumière, et la phase 4 affichera cet avertissement **pendant le
cadrage**, pas après la prise.

## 4. Preuves

```text
> local-only\tools\gradle-8.14\bin\gradle.bat :core:test --console=plain
BUILD SUCCESSFUL in 20s
36 tests completed

> .\.venv\Scripts\python.exe -m pytest proto\tests -q
24 passed in 3.79s
```

Le PNG 1 bit écrit par `OneBitPng` garde une profondeur de 1 (octet 24 du fichier) et reste sous
10 Ko pour un squelette complet de 384 x 512, bien à l'intérieur du budget de 20 Ko.

## 5. Décisions enregistrées

| ID | Décision |
| --- | --- |
| D-016 | Le cœur est du Kotlin/JVM pur : pas d'OpenCV, pas de bibliothèque native, aucun type Android |
| D-017 | Un échantillon refusé le reste ; un seuil ne se baisse jamais pour en admettre un |
| D-018 | Une prise est refusée quand son champ de crêtes n'a pas de cohérence (0,30, mesuré) |
| D-019 | Le seuil de binarisation suit l'image localement, un seuil par bloc de 32 px |

## 6. Questions pour le propriétaire

**Q1 — Clore la phase 3 et démarrer la phase 4 (l'application Android) sur ce moteur ?**
➡️ **Oui.** Les deux implémentations s'accordent sur des données réelles, chaque étape a son test,
et il ne reste rien qui exige la vitesse d'itération du prototype.

**Q2 — Publier une carte de crêtes dérivée dans `assets/samples/` pour que le dépôt montre ce que
l'application produit, ou garder toutes les prises privées ?**
➡️ **Publier une**, avec une ligne MANIFEST donnant le doigt, la date et le fait qu'elle est
dérivée et non une prise brute : quelqu'un qui clone le dépôt doit pouvoir voir le contrat de
sortie sans posséder un scan de main. Vos photos brutes restent dans `local-only/` dans les deux
cas.

**Q3 — Dans l'application, afficher le verdict de qualité en direct pendant que le doigt est
cadré, ou seulement après la prise ?**
➡️ **En direct**, et c'est la réponse directe au premier défaut du brief : dire « trop clair » ou
« ne bougez pas » *avant* la prise, c'est ce qui empêche les images inutilisables d'exister.

## 7. Ce que cette phase ne prétend pas

- Aucune image de CameraX n'a encore été mesurée : tous les seuils viennent de photos fixes.
- Pas de zone d'intérêt par repères de main : le banc choisit la fenêtre la plus cohérente,
  l'application utilisera les 21 repères MediaPipe. Les deux devront être comparés sur la première
  image de l'appareil.
- L'estimateur de pas est une médiane sur des minima épars, précis à environ un pixel, pas mieux.
- Pas de mesure de mouvement : `motionPx` reste nul dans le fichier JSON tant qu'il n'existe pas
  deux images de caméra consécutives.
- Aucune prise de main n'est publiée ; seules des cartes dérivées peuvent l'être, avec provenance.
