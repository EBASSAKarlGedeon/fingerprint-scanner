# Phase 2 — Extraction des crêtes, mesurée

**Clôturée le 2026-12-04 · étiquette `phase-2` · commits sur `main`**

## 1. Ce que cette phase devait trancher

La phase 1 a fixé les règles et installé la chaîne d'outils. La phase 2 devait répondre à une
seule question, par la mesure et non par l'impression : **une photo de main prise au téléphone
peut-elle devenir une carte de crêtes en noir et blanc 1 bit, et comment savoir qu'une capture
est assez bonne pour être gardée ?**

Deux défauts du brief commandent tout le reste :

| Défaut | Contre-mesure |
| --- | --- |
| L'application commence la capture sans vérifier la netteté | Une **porte de qualité** s'exécute sur la zone utile avant toute extraction |
| La capture s'arrête dès qu'une seule empreinte est trouvée | La session **avance doigt par doigt** jusqu'à ce que le jeu soit complet |

## 2. La chaîne, étape par étape

```mermaid
flowchart LR
    A[Photo<br/>6752 x 12000] --> B[Zone utile auto<br/>région la plus nette]
    B --> C[Rééchantillonnage<br/>384 x 512]
    C --> D[CLAHE<br/>contraste local]
    D --> E[Tenseur de structure<br/>orientation + cohérence]
    E --> F[Banque de Gabor<br/>8 orientations]
    F --> G[Hystérésis + fermeture<br/>crêtes binaires]
    G --> H[Zhang-Suen<br/>amincissement + élagage]
    H --> I[PNG 1 bit<br/>+ JSON joint]
    C --> Q{Porte de qualité}
    Q -- rejet --> R[Demander une nouvelle capture]
    Q -- acceptation --> D
```

| Étape | Module | Ce qu'elle produit |
| --- | --- | --- |
| Synthèse, dégradation | `proto/synth.py` | Images de test à pas et angle connus, pour que chaque assertion ait une vraie réponse |
| Métriques de qualité | `proto/metrics.py` | `lapVar`, `tenengrad`, `ocl`, `contrast`, pas des crêtes et sa dispersion |
| Champ d'orientation | `proto/orient.py` | Angle de flux et cohérence par pixel |
| Banque de Gabor | `proto/gabor.py` | Réponse filtrée et orientation gagnante |
| Binarisation + amincissement | `proto/thin.py` | Seuil par hystérésis, fermeture des trous, squelette Zhang-Suen, élagage |
| Orchestration | `proto/pipeline.py` | Toutes les étapes conservées côte à côte |
| Porte | `proto/gate.py` | Accepter/rejeter avec une raison écrite par échec |
| Encodage | `proto/encode.py` | PNG 1 bit et JSON conforme à Architecture § 7 |
| Banc d'essai | `proto/cli.py` | Sous-commande `extract`, planche de contrôle pour l'œil humain |

## 3. Ce que disent les chiffres

### 3.1 Les seuils de la porte ont dû bouger

Architecture § 5 portait des seuils provisoires. Mesurées sur la zone rééchantillonnée, les
photos du propriétaire passent très en dessous :

| Métrique | Architecture (provisoire) | Mesuré sur les 13 échantillons | Nouveau provisoire |
| --- | --- | --- | --- |
| Variance du laplacien | 120 | 435 – 7353 | 120 (inchangé) |
| Tenengrad | 25 | 15 – 79 | 15 |
| Contraste optique (OCL) | 0.35 | 0.13 – 0.83 | 0.15 |
| Contraste local | 18 | 2.4 – 15.5 | 6.0 |
| Pas des crêtes | 8 – 14 px | 8 – 24.5 px | 8 – 14 px (inchangé) |
| Dispersion du pas | 0.30 | 0.10 – 1.00 | 0.30 (inchangé) |

L'ancien seuil de contraste local (18) rejetait **toutes** les photos lisibles. Une photo de
bout de doigt au téléphone, c'est du gris sur du gris : la modulation des crêtes ne fait que
quelques niveaux. Le seuil est passé à 6.0, ce qui rejette encore les trois images inutilisables
(2.4, 2.7, 4.9) et garde les lisibles. Ces nombres restent provisoires jusqu'à une image sortie
directement de CameraX (phase 4).

### 3.2 Résultats sur les échantillons du propriétaire

Lancé avec `--profile measured`, sans zone manuelle :

| Échantillon | Zone | Pas | Dispersion | Contraste | OCL | Verdict |
| --- | --- | --- | --- | --- | --- | --- |
| Full Right with flash | 803 x 1071 | 24.5 | 0.29 | 9.9 | 0.83 | échelle |
| Left Hand with flash (2) | 593 x 791 | 10.5 | 0.24 | 7.4 | 0.13 | exposition |
| Left Hand with flash | 524 x 699 | 12.0 | 0.25 | 9.6 | 0.38 | **accepté** |
| Left Hand without Flash 2 | 384 x 512 | 0.0 | 1.00 | 2.7 | 0.69 | exposition |
| Left Hand without Flash 3 | 663 x 884 | 0.0 | 1.00 | 2.4 | 0.44 | flou |
| Left Hand without Flash | 977 x 1303 | 0.0 | 1.00 | 7.4 | 0.59 | crêtes |
| Left Thumb with Flash | 908 x 1211 | 0.0 | 1.00 | 6.6 | 0.40 | crêtes |
| Left Thumb without Flash | 419 x 559 | 13.0 | 0.19 | 9.8 | 0.77 | **accepté** |
| Right Hand fingers with Flash | 454 x 605 | 13.0 | 0.23 | 9.7 | 0.27 | **accepté** |
| Right Hand Four fingers with Flash | 593 x 791 | 10.5 | 0.14 | 7.2 | 0.35 | **accepté** |
| Right Hand Four fingers | 733 x 977 | 14.5 | 0.10 | 4.9 | 0.25 | exposition |
| Right hand without flash | 279 x 372 | 13.5 | 0.26 | 15.5 | 0.18 | **accepté** |
| Right Thumb with flash | 279 x 372 | 8.0 | 0.25 | 6.6 | 0.17 | **accepté** |

**6 acceptés, 7 rejetés**, chaque rejet portant une raison écrite. C'est la porte qui fait son
travail, pas un échec de la phase : quatre des rejets ne contiennent aucune structure périodique
(`periodPx = 0`), ce qui est exactement l'aspect d'une image floue pour l'estimateur.

```mermaid
pie showData
    title Verdicts sur les 13 échantillons
    "Acceptés" : 6
    "Rejetés — aucune structure périodique" : 4
    "Rejetés — exposition, flou ou échelle" : 3
```

### 3.3 Rendre le squelette continu

Un seuil global unique sur la réponse de Gabor laissait la carte en **345 fragments** de 54 px
en moyenne : inutilisable. Deux changements indépendants de l'orientation ont réglé cela :

1. **Seuil par hystérésis** — le seuil haut est un centile calculé sur la réponse *positive*
   seulement : un pixel de crête faible survit s'il touche un pixel fort, une tache isolée tombe.
2. **Fermeture carrée** — un carré 3 x 3 rebouche les trous d'un pixel laissés par le seuil.

| Métrique | Seuil simple | Hystérésis + fermeture |
| --- | --- | --- |
| Longueur du squelette | 18 720 px | 13 401 px |
| Segments | 345 | **48** |
| Segment moyen | 54.3 px | **279.2 px** |

```mermaid
xychart-beta
    title "Fragmentation du squelette (plus bas = mieux)"
    x-axis ["Segments", "Segment moyen px"]
    y-axis "Valeur" 0 --> 400
    bar [345, 54]
    bar [48, 279]
```

L'échantillon accepté `Right hand without flash` produit :

```json
{
  "schema": 1,
  "finger": "index",
  "capturedAt": "2026-12-04T15:23:54Z",
  "size": { "width": 384, "height": 512 },
  "quality": { "lapVar": 1701.51, "tenengrad": 54.83, "ocl": 0.184, "contrast": 15.53, "motionPx": null },
  "ridge": { "periodPx": 13.5, "orientationDeg": 111.0, "skeletonLengthPx": 10381 },
  "sha256": "119172bffd891bbf15950686849e3b4a521a648f691a11a8affd5e42c5cb6f9e",
  "appVersion": "0.1.0"
}
```

## 4. Preuves

```text
> .\.venv\Scripts\python -m pytest proto\tests -q
.....................                                                    [100%]
22 passed in 4.09s

> .\.venv\Scripts\python -m proto.cli extract "local-only/images/Right hand without flash.jpg" --out local-only/out --profile measured
{ "gate": { "passed": true, "reasons": [] }, "quality": { "lapVar": 1701.5, ... }, "pngBytes": 7841, ... }
```

L'en-tête du PNG 1 bit porte bien une profondeur de 1 (octet 24 du fichier) et le fichier reste
très en dessous du budget de 20 Ko. La planche de contrôle écrite à côté montre zone utile,
CLAHE, réponse de Gabor et squelette côte à côte : c'est ainsi que la fragmentation a été vue.

## 5. Décisions enregistrées

| ID | Décision |
| --- | --- |
| D-013 | La zone utile est le coussinet du doigt, mise à l'échelle pour que le pas tombe entre 8 et 14 px à 384 x 512 |
| D-014 | Les seuils de la porte sont provisoires et calibrés sur des échantillons réels, pas devinés |
| D-015 | La continuité s'achète par hystérésis et fermeture, toutes deux indifférentes à l'orientation |

## 6. Questions pour le propriétaire

**Q1 — Accepter le profil mesuré comme seuils provisoires de l'application ?**
Les valeurs du § 3.1 (contraste 6.0, OCL 0.15, tenengrad 15) remplacent les devinettes
d'Architecture § 5.
➡️ **Oui.** La devinette est le défaut ; celles-ci sont mesurées sur vos photos et rejettent
encore les images inutilisables.

**Q2 — Laisser les 6 échantillons rejetés au statut de rejet ?**
➡️ **Oui.** Quatre d'entre eux n'ont aucune structure périodique ; les garder mettrait des
empreintes floues dans le dossier, ce qui est le premier défaut que l'application doit éviter.

**Q3 — Porter en Kotlin maintenant, ou prolonger le prototype ?**
➡️ **Porter maintenant.** Le prototype a fait son travail : il a fixé l'algorithme et les
nombres. La phase 3 doit le reproduire dans `core/` avec des tests JVM, pour que l'application
puisse être construite en phase 4.

## 7. Ce que la phase ne prétend pas

- Pas encore de zone issue des points de main : le prototype choisit la région la plus nette.
  Les points MediaPipe arrivent avec l'application en phase 4.
- Pas de mesure de mouvement : `motionPx` vaut `null` dans le JSON.
- L'estimateur de pas est bon sur des crêtes nettes et honnête sur des images floues (il rend 0),
  mais il n'est pas précis au sous-pixel ; la bande 8 – 14 px est volontairement large.
- Aucune carte de crêtes dérivée n'est commitée : les sorties montrées ici viennent de la main du
  propriétaire et restent dans `local-only/out/` tant qu'un échantillon anonymisé n'a pas été
  ajouté à `assets/samples/` avec une ligne MANIFEST (D-009).
