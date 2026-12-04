# WORKFLOW.fr.md — Comment ce projet est construit

Ce document est le contrat entre le propriétaire du produit et l'ingénieur. Si une règle est
fausse, elle se change par une décision (section 3), elle ne s'ignore pas.

## 1. Rôles

| Rôle | Qui | Décide de |
| --- | --- | --- |
| Propriétaire, relecteur, décideur | Gedeon | Périmètre, priorités, toute décision qui change le comportement ou le coût |
| Ingénieur | l'agent | Planification, code, tests, documentation, vérification, commits |

L'ingénieur ne décide jamais à la place du propriétaire. Le propriétaire n'a jamais à
rechercher un fait technique : trouver les faits est le travail de l'ingénieur.

## 2. La boucle

Chaque phase suit les mêmes sept étapes. Aucune étape n'est sautée parce qu'elle « semble
évidente ».

```mermaid
flowchart TD
    A[1. Cadrage<br/>reformuler l'objectif, lister les inconnues] --> B[2. Grill<br/>décisions numérotées avec recommandation]
    B --> C{Tout est<br/>tranché ?}
    C -- non --> B
    C -- oui --> D[3. Consigner<br/>docs/DECISIONS.md]
    D --> E[4. Construire<br/>plus petit incrément vérifiable]
    E --> F[5. Vérifier<br/>commande reproductible]
    F --> G{Vert ?}
    G -- non --> E
    G -- oui --> H[6. Commiter et pousser<br/>commit conventionnel sur main]
    H --> I{Phase<br/>terminée ?}
    I -- non --> E
    I -- oui --> J[7. Clore la phase<br/>Phase-N.md + tag phase-N]
```

**Étape 1 — Cadrage.** Un paragraphe qui reformule l'objectif, les modules touchés et la liste
de ce qui n'est pas encore connu.

**Étape 2 — Grill.** Toute décision ouverte est soumise au propriétaire par rondes (section 3).
Aucune construction ne démarre tant qu'une question de la ronde est sans réponse.

**Étape 3 — Consigner.** Les décisions tranchées sont ajoutées à `docs/DECISIONS.md` avant
d'écrire le code qui en dépend.

**Étape 4 — Construire.** Le plus petit incrément dont on peut *prouver* qu'il marche. Un test
avant l'implémentation, de préférence.

**Étape 5 — Vérifier.** Une commande que n'importe qui peut relancer et dont la sortie prouve
l'affirmation. « Ça marche » n'est pas un résultat ; `./gradlew test` avec un rapport vert oui.

**Étape 6 — Commiter et pousser.** Une idée vérifiée par commit, poussée immédiatement sur
`main`.

**Étape 7 — Clore.** `Phase-N.md` (anglais) et `Phase-N.fr.md` (français), puis
`git tag phase-N`.

## 3. Protocole de décision

Les décisions sont prises par le propriétaire, par **rondes**, une fois les faits rassemblés par
l'ingénieur.

Règles :

1. **Les faits sont le travail de l'ingénieur.** Si une question se règle en lisant le disque,
   en lançant une commande ou en mesurant quelque chose, c'est l'ingénieur qui répond. Le
   propriétaire n'est interrogé que sur ce qui ne se déduit pas.
2. **Toute la frontière, une ronde.** Une ronde contient toutes les décisions dont les
   prérequis sont déjà tranchés. Une question qui dépend d'une autre question ouverte attend la
   ronde suivante.
3. **Chaque question porte une recommandation**, formulée pour qu'un « oui » l'accepte.
4. **Aucune action avant la réponse.** Documentation, code et commits attendent les réponses.
5. **Chaque décision tranchée est écrite** dans `docs/DECISIONS.md` avec les alternatives
   écartées, pour ne pas la redébattre par accident.

Format des questions :

```
Q<n> - <titre> : <corps, options, conséquences>
  -> Recommandation : <la réponse qui tient en un mot>
```

Format d'une décision :

```
D-0NN — <titre>
Date, statut (settled | assumed | superseded by D-0NN)
Décision, pourquoi, alternatives écartées
```

## 4. Définition de « terminé »

Une tâche est **terminée** quand les cinq portes sont vertes. Sinon elle est *en cours*, quel que
soit l'aspect de la démo.

| # | Porte | Preuve |
| --- | --- | --- |
| 1 | Ça compile | `./gradlew assembleDebug` / `python -c "import proto"` |
| 2 | C'est vérifié | `./gradlew test`, ou la commande documentée en section 5 |
| 3 | C'est documenté | Le document qui décrit le comportement a changé dans le même commit |
| 4 | C'est rapporté | `Phase-N.md` + `Phase-N.fr.md` pour toute fin de phase |
| 5 | C'est publié | Commit poussé sur `origin/main` |

## 5. Commandes de vérification

| Affirmation | Commande |
| --- | --- |
| Le SDK Android est installé | `adb version` |
| Un téléphone est connecté | `adb devices` |
| Le code Kotlin compile | `./gradlew assembleDebug` |
| Les tests JVM passent | `./gradlew test` |
| Les crêtes sont correctes sur les échantillons | `python -m proto.cli extract assets/samples/<fichier>` |
| Le prototype Python tourne encore | `python -m proto.cli --help` |
| Les liens de la documentation résolvent | `powershell -File tools/check-links.ps1` |

## 6. Git

**Trunk based.** Une seule branche durable, `main`. Pas de branche de fonctionnalité, pas de
pull request, pas de force-push. Un commit qui casse `main` est réparé par un commit de suivi
immédiat, jamais annulé en silence.

**Commits conventionnels**, sujet à l'impératif, en anglais :

```
<type>(<scope>): <subject>

<corps : ce qui a changé et pourquoi, 72 colonnes>
```

| Type | Usage |
| --- | --- |
| `feat` | comportement visible |
| `fix` | correction de défaut |
| `test` | tests uniquement |
| `docs` | documentation uniquement |
| `refactor` | restructuration sans changement de comportement |
| `chore` | outillage, dépendances, installation |
| `perf` | gain mesurable de vitesse ou de mémoire |

Scopes : `app`, `core`, `proto`, `docs`, `tooling`, `cv`.

Exemples :

```
docs(workflow): add decision protocol and definition of done
feat(core): reject frames below the sharpness threshold
fix(app): keep capture gated while autofocus is still hunting
```

**Granularité.** Une *idée* par commit : un commit est une affirmation que l'on peut annuler
seule. Découper un changement qui marche en « wip » puis « fix wip » n'est pas de la
granularité, c'est du bruit.

**Tags.** `phase-N` à chaque fin de phase, annoté d'une ligne de périmètre.

## 7. Contrat de documentation

La documentation fait partie du livrable et se produit dans le même commit que le comportement
qu'elle décrit. Un document qui contredit le code est un défaut de même gravité qu'un test
rouge.

| Fichier | Contenu | Mis à jour quand |
| --- | --- | --- |
| `README.md` / `.fr.md` | Ce qu'est le projet, l'état, le démarrage | Fin de phase |
| `WORKFLOW.md` / `.fr.md` | Ce contrat | Une règle change |
| `Architecture.md` / `.fr.md` | Modules, flux de données, maths de qualité | Un choix structurel change |
| `FAQ.md` / `.fr.md` | Questions réellement posées | Une question est tranchée |
| `PITFALLS.md` / `.fr.md` | Pièges rencontrés ou identifiés | Un piège est rencontré |
| `docs/DECISIONS.md` | Journal des décisions | Chaque décision tranchée |
| `CLAUDE.md` | Consignes à l'ingénieur | Les règles de travail changent |
| `Phase-N.md` / `.fr.md` | Rapport de phase lisible | Fin de phase |

Les schémas sont en **Mermaid** : ils s'affichent sur GitHub et restent relisibles dans un diff.

## 8. Le travail d'image a sa propre porte

La vision par ordinateur peut avoir l'air juste et être fausse. Tout changement du pipeline
livre :

1. un avant/après dans `assets/samples/` (anonymisé, voir section 9) ;
2. un nombre : score de netteté des crêtes, taux de fausses crêtes, ou durée en millisecondes ;
3. la commande qui a produit ce nombre.

Une impression visuelle seule n'est pas une preuve.

## 9. Données et vie privée

- Aucune capture de la main d'un tiers sans consentement écrit. Sujet par défaut : le
  propriétaire.
- Aucun visage, aucun fond identifiable, aucune métadonnée (EXIF) dans une image publiée.
- Les captures brutes vivent dans `local-only/` (exclu de git) et ne quittent pas la machine.
- Seules les cartes de crêtes dérivées peuvent entrer dans `assets/samples/`, listées dans
  `assets/samples/MANIFEST.md` avec provenance et statut de consentement.
- Les modèles et archives du SDK sont exclus de git ; ils sont récupérés par script avec
  empreinte de contrôle.

## 10. Règles d'arrêt

L'ingénieur s'arrête et demande quand :

- une décision n'est pas couverte par `docs/DECISIONS.md` et change l'architecture, le format
  de sortie, le coût ou le périmètre ;
- le même échec a déjà été tenté deux fois ;
- une opération est destructrice (`git push --force`, réécriture d'historique, suppression hors
  de `local-only/`) ;
- les données biométriques d'un tiers seraient impliquées ;
- quelque chose coûterait de l'argent ou créerait un compte externe.

## 11. Langue

- Code, identifiants, commentaires, commits, branches et tags : **anglais**.
- Documentation : un fichier **anglais** (canonique) et un miroir **français** (`*.fr.md`),
  synchronisés dans le même commit.
- Conversation avec le propriétaire : **français**.
