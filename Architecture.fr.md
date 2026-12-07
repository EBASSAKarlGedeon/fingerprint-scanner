# Architecture.fr.md

> Statut : intention de conception, valable jusqu'à ce que les premières mesures la
> contredisent. Les seuils marqués *(provisoires)* sont calibrés en phase 2 et phase 4, et tout
> changement de seuil est une décision.

## 1. Problème

Photographier une main, guider l'opérateur pour que **chaque doigt soit capturé assez net**, et
réduire chaque capture acceptée à une **carte de crêtes en 1 bit**, au plus petit format qui
laisse encore les crêtes comptables.

Le brief nommait deux défauts de la conception naïve ; ils deviennent les critères d'acceptation
de cette architecture :

| # | Défaut de la version naïve | Critère d'acceptation |
| --- | --- | --- |
| AC-1 | Capture automatique sans contrôle de netteté | Aucune image acceptée sans passer le contrôle qualité (§ 5) |
| AC-2 | Capture arrêtée à la première empreinte trouvée | Une session ne se termine que si tous les doigts demandés sont capturés |

## 2. Contraintes

- **Android uniquement.** La machine de build est sous Windows, sans macOS : pas de chaîne iOS,
  pas de signature, pas de simulateur.
- **Tout sur l'appareil.** Aucun serveur, aucun compte, aucun envoi : les empreintes ne quittent
  jamais le téléphone.
- **Un téléphone milieu de gamme doit suivre**, c'est-à-dire un aperçu à 30 i/s avec un
  indicateur de qualité en direct.
- **Recherche reproductible.** Les paramètres de l'algorithme doivent être retrouvables des mois
  plus tard à partir du prototype commité et de dépendances figées.

## 3. Modules

```mermaid
flowchart LR
    subgraph phone["Application Android (app/)"]
        CAM[CameraX images d'aperçu]
        LAND[MediaPipe Hand Landmarker 21 points]
        UI[UI Compose guidage par doigt]
        SESS[Machine à états de session]
        STORE[Stockage PNG + JSON]
    end
    subgraph engine["core/ Kotlin pur, testé sur JVM"]
        GATE[Contrôle qualité]
        PIPE[Pipeline de crêtes]
        ENC[Encodeur 1 bit]
    end
    CAM --> LAND
    LAND --> UI
    UI --> SESS
    CAM --> GATE
    GATE --> SESS
    SESS --> PIPE
    PIPE --> ENC
    ENC --> STORE
    GATE -.rejette.-> UI
```

| Module | Responsabilité | Interdit |
| --- | --- | --- |
| `app/` | Caméra, détection des points de la main, guidage, état de session, écriture disque | Les maths d'image |
| `core/` | Mesures de qualité, rehaussement, binarisation, amincissement, encodage | `android.*`, bibliothèques natives |
| `proto/` | Les mêmes maths en Python, pour chercher vite les paramètres sur images fixes | L'embarquement sur téléphone |

La séparation existe pour rendre la partie difficile testable sans téléphone : `core` est du
Kotlin ordinaire sur des `ByteArray`/`IntArray`, donc un test JUnit peut affirmer des choses sur
des pixels en quelques millisecondes.

## 4. Pipeline de capture

```mermaid
flowchart TD
    A[Flux d'aperçu 720 x 540] --> BOX[Cadre de guidage autour de la pulpe : points clés MediaPipe]
    BOX --> A
    A --> B{Pulpe présente et exposition saine ?}
    B -- non --> C[Conseil : poser la pulpe, éclairer la scène]
    C --> A
    B -- oui --> D[L'utilisateur appuie sur Capturer]
    D --> E[Photo, résolution du capteur, 4:3]
    E --> F[Décodage JPEG, redressement EXIF, un octet gris par pixel]
    F --> G[Recherche de cohérence médiane à trois échelles : coup d'œil, affinage, confirmation]
    G --> H[Largeur de découpe dérivée pour qu'une crête tombe près de 11 px]
    H --> I[Redimensionnement à 384 x 512]
    I --> J[Porte qualité § 5]
    J -- refus --> K[Refus, échantillon non conservé]
    J -- accepté --> L[CLAHE, tenseur, Gabor, binarisation par blocs, fermeture, amincissement, élagage]
    L --> M[PNG 1 bit + JSON de métadonnées]
```

Le flux d'aperçu ne sert que de guide, et c'est une mesure, pas une préférence : il fait
720 x 540, où une crête de 0,5 mm vaut environ 1,6 px, alors que la photo en 4000 x 3000 la place
à environ 9 px — dans la fenêtre 8-14 px sur laquelle la porte a été calibrée (P-27, D-025).

Le cadre de guidage autour de la pulpe (D-035) est le seul visuel que porte l'aperçu, et il obéit
à cette règle : `PadBoxes` dérive le carré du bout du doigt et de l'articulation derrière, à
l'échelle du doigt — il répond « où est la pulpe », jamais « la photo est-elle nette » — et le
calque le place avec le `outputTransform` de l'aperçu ; ensuite la porte décide sur la photo,
comme avant.

Pourquoi cet ordre : la pulpe doit être trouvée avant la porte, car tous les seuils sont définis
à l'échelle canonique 384 x 512 et une découpe plein cadre n'a pas de pas qui ait un sens.
L'orientation doit être estimée *avant* le rehaussement, car un noyau de Gabor fixe brouille les
crêtes qui le traversent. La binarisation vient après Gabor (et non avant) pour garder vivantes
les crêtes à faible contraste ; l'amincissement vient en dernier, parce qu'amincir un masque
bruité invente des crêtes absentes.

Trouver la pulpe est une cascade, pas un balayage (D-028). La première version notait chaque
tuile de 256 px de la photo avec 50 % de recouvrement et reconstruisait le tenseur pour chacune,
ce qui met le lissage au carré : **155 s par capture** sur le téléphone. La même question de
cohérence médiane est maintenant posée trois fois : un coup d'œil au quart de la taille sur toute
l'image, une découpe à demi-taille de cette réponse, puis une seule tuile en pleine résolution pour
le chiffre qui est affiché. Sur la JVM une photo de 12 Mpx est fouillée en 0,5 s, environ trente
fois moins de travail, et la pulpe tombe à quelques dizaines de pixels près.

## 5. Contrôle qualité

Tous les contrôles portent sur la ROI, pas sur l'image entière. Une image n'est acceptée que si
**tout** passe. Netteté et visibilité des crêtes sont mesurées sur la découpe égalisée localement
qu'utilise l'extracteur ; le contraste optique est mesuré sur l'image brute, pour qu'une image
sombre soit refusée au lieu d'être égalisée jusqu'à l'acceptation (D-031).

| Contrôle | Mesure | Seuil provisoire | Détecte |
| --- | --- | --- | --- |
| Netteté | Variance du laplacien sur la ROI égalisée | `>= 110` | flou de mise au point, main hors du plan net |
| Énergie de contour | Gradient moyen de Tenengrad sur la ROI égalisée | `>= 13` | zone plate, sans relief |
| Certitude d'orientation (brut) | Rapport des valeurs propres du tenseur (OCL) | `>= 0.15` | pas de lumière sur la pulpe |
| Visibilité des crêtes | Contraste local moyen sur la ROI égalisée | `>= 2.5` niveaux | découpe presque plate |
| Couverture | ROI dans l'image et sur la peau | 100 % | doigt coupé au bord, fond dans la ROI |
| Mouvement | Déplacement de la ROI entre deux images | `<= 0.5` px/image | main qui bouge pendant la pose |
| Résolution | Période des crêtes en pixels | `8..14` px | main trop loin de la caméra |

Le contrôle de résolution est celui qu'on oublie et qui coûte cher :

| Distance main | Pixels par mm (capteur 4000 px, champ ~65°) | Équivalent ppp | Période de crête |
| --- | --- | --- | --- |
| 10 cm | 31 | ~790 | ~13 px |
| 15 cm | 21 | ~530 | ~9 px |
| 20 cm | 16 | ~400 | ~7 px |
| 25 cm | 12.5 | ~320 | ~5 px |

Sous ~300 ppp équivalent, la structure de crête cesse d'être récupérable par n'importe quel
filtre : c'est une limite physique, pas un problème d'algorithme. Le guidage doit donc demander
de garder la main près de l'objectif, et le contrôle doit refuser une capture prise de trop loin.

## 6. Machine à états de la session

```mermaid
stateDiagram-v2
    [*] --> AlignerMain
    AlignerMain --> ChoisirDoigt: main détectée
    ChoisirDoigt --> Guider: doigt cible choisi (pouce d'abord)
    Guider --> Guider: contrôle qualité refuse, conseil affiché
    Guider --> Accepter: contrôle passe
    Accepter --> Guider: doigt suivant en attente
    Accepter --> Termine: tous les doigts capturés
    Accepter --> Revoir: doigt refusé par l'opérateur
    Revoir --> Guider
    Termine --> [*]
```

L'ordre de session est configurable ; par défaut pouce, index, majeur, annulaire, auriculaire. Un
doigt peut être repris sans perdre les autres : c'est la réponse directe à AC-2.

## 7. Contrat de sortie

Deux fichiers par doigt accepté, écrits dans le stockage privé de l'application.

```
captures/<sessionId>/<doigt>.png   1 bit, crêtes noires sur blanc, recadré sur la ROI
captures/<sessionId>/<doigt>.json  les métadonnées ci-dessous
```

```json
{
  "schema": 1,
  "finger": "index",
  "capturedAt": "2026-12-04T14:31:07Z",
  "size": { "width": 384, "height": 512 },
  "quality": { "lapVar": 214.7, "tenengrad": 41.2, "ocl": 0.61, "contrast": 33.8, "motionPx": 0.12 },
  "ridge": { "periodPx": 9.4, "orientationDeg": 78.0, "skeletonLengthPx": 18342 },
  "sha256": "…",
  "appVersion": "0.1.0"
}
```

Budget de taille : **≤ 20 Ko** par doigt en 384×512 après encodage PNG ; l'encodeur annonce la
taille obtenue et le pipeline refuse la capture si elle dépasse le budget.

## 8. Budget de performance

| Étape | Budget | Remarque |
| --- | --- | --- |
| Analyse d'aperçu (points + contrôle) | ≤ 25 ms/image | réduit à 480p |
| Recherche de la pulpe sur 12 Mpx | ≤ 3 s | trois échelles ; 0,5 s mesurées sur la JVM |
| Pipeline de capture (contrôle → PNG) | ≤ 400 ms | ROI seule, ~400×500 |
| Session (5 doigts) | ≤ 60 s | pilotée par l'opérateur |
| Mémoire de pointe | ≤ 120 Mo | aucune copie `Bitmap` pleine résolution |

## 9. Fils d'exécution

- Images caméra : un `Executor` dédié alimenté par CameraX, jamais le fil principal.
- Analyse par image : un seul worker, « dernière image gagne » (jeter les images en retard est
  une fonctionnalité).
- Pipeline de capture : `Dispatchers.Default`, annulé à la fermeture de la session.
- État d'UI : `StateFlow` consommé par Compose ; aucun bitmap ne traverse la frontière de l'UI.

## 10. Stratégie de test

| Niveau | Quoi | Comment |
| --- | --- | --- |
| Unitaire (`core`) | Maths du contrôle, champ d'orientation, amincissement, encodage | JUnit sur JVM, images synthétiques |
| Référence (`core`) | Pipeline complet sur échantillons commités | Sortie comparée à un PNG de référence avec tolérance |
| Prototype (`proto`) | Recherche de paramètres, rapports visuels | pytest sur `assets/samples/` |
| Instrumenté (`app`) | Caméra, permissions, déroulé de session | Un téléphone physique, liste de contrôle manuelle |

**Synthétique d'abord.** Une image générée avec une période de crête, une orientation et un
contraste connus est la seule façon d'affirmer *exactement* : « pour des crêtes de 9 px à 78°,
l'extracteur doit rendre une période de 9 ± 1 px et une orientation de 78 ± 5° ». Les images
réelles ne prouvent pas la justesse, seulement la vraisemblance.

## 11. Non-objectifs explicites

- Le rapprochement ou l'identification (ce projet extrait, il n'authentifie pas).
- Stockage cloud, comptes, partage.
- iOS.
- Capture partielle ou de plusieurs mains.
- Toute capture d'une personne autre que l'opérateur consentant (voir WORKFLOW.fr.md § 9).