# Fingerprint Scanner

Application Android qui capture les **cinq doigts d'une main un par un**, vérifie que chaque
prise de vue est suffisamment nette, puis extrait une **carte de crêtes en 1 bit** au plus
petit format encore exploitable.

```
  main dans le champ  ->  guidage doigt par doigt  ->  contrôle qualité  ->  crêtes 1 bit
```

## Pourquoi doigt par doigt

La première version de l'idée photographiait la main entière d'un coup. Deux défauts la
rendaient inutilisable :

| Défaut | Conséquence | Contre-mesure |
| --- | --- | --- |
| Capture lancée sans contrôle de netteté | Des empreintes floues entraient dans le dossier | La capture est **conditionnée** à la netteté, l'exposition, la couverture et l'immobilité |
| Capture arrêtée dès la première empreinte trouvée | Quatre doigts sur cinq étaient perdus | La session **avance doigt par doigt** jusqu'à complétude |

Le raisonnement complet est dans [Architecture.fr.md](Architecture.fr.md).

## État

| Phase | Périmètre | État |
| --- | --- | --- |
| 1 | Règles de travail, documentation, outillage Android | terminée — [Phase-1.fr.md](Phase-1.fr.md) |
| 2 | Prototype d'extraction des crêtes en Python, validé sur images | terminée — [Phase-2.fr.md](Phase-2.fr.md) |
| 3 | Portage en Kotlin avec tests JVM | suivante |
| 4 | Application Android : capture guidée avec contrôle qualité | planifiée |
| 5 | Validation bout en bout sur téléphone, packaging | planifiée |

## Démarrage rapide

```powershell
# 1. SDK Android (une seule fois, ~2 Go, Windows, sans Android Studio)
powershell -ExecutionPolicy Bypass -File tools/setup-android-sdk.ps1

# 2. Environnement Python
python -m venv .venv
.\.venv\Scripts\python -m pip install -r proto/requirements.txt

# 3. Vérifier qu'un téléphone répond
adb devices
```

Les commandes de build et de test sont dans [WORKFLOW.fr.md](WORKFLOW.fr.md#5-commandes-de-vérification).

## Arborescence

```
app/              Application Android (Kotlin, Jetpack Compose, CameraX)
core/             Moteur d'image en Kotlin pur, testé sur la JVM
proto/            Atelier Python/OpenCV pour la recherche d'algorithme
docs/             Journal des décisions
tools/            Scripts d'installation et de maintenance
assets/samples/   Images d'exemple anonymisées, avec provenance
local-only/       Jamais commité : captures brutes, modèles, sortie du SDK
```

## Documentation

| Document | English | Français |
| --- | --- | --- |
| Règles de travail | [WORKFLOW.md](WORKFLOW.md) | [WORKFLOW.fr.md](WORKFLOW.fr.md) |
| Architecture | [Architecture.md](Architecture.md) | [Architecture.fr.md](Architecture.fr.md) |
| FAQ | [FAQ.md](FAQ.md) | [FAQ.fr.md](FAQ.fr.md) |
| Pièges connus | [PITFALLS.md](PITFALLS.md) | [PITFALLS.fr.md](PITFALLS.fr.md) |
| Journal des décisions | [docs/DECISIONS.md](docs/DECISIONS.md) | — |
| Consignes à l'agent | [CLAUDE.md](CLAUDE.md) | — |
| Rapports de phase | [Phase-1.md](Phase-1.md) · [Phase-2.md](Phase-2.md) | [Phase-1.fr.md](Phase-1.fr.md) · [Phase-2.fr.md](Phase-2.fr.md) |

## Données et vie privée

Les empreintes sont des données personnelles sensibles. Ce dépôt ne contient **aucune capture
brute de main**. Seules des images dérivées et anonymisées, dont la provenance est consignée,
sont publiées ; tout le reste vit dans `local-only/`, exclu de git. Voir
[WORKFLOW.fr.md § 9](WORKFLOW.fr.md#9-données-et-vie-privée).
