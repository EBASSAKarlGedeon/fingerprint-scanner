# FAQ.fr.md

Questions réellement posées pendant la construction, avec la réponse donnée.

### Pourquoi doigt par doigt plutôt qu'une seule photo de la main ?

Une photo unique place cinq doigts à des distances et des angles différents. Seuls les doigts
proches du plan de netteté sont nets, et l'application ne sait pas lesquels : elle acceptait la
première empreinte trouvée et passait à autre chose. Un doigt à la fois permet de *prouver* la
netteté sur la région qui compte avant d'accepter quoi que ce soit.

### Pourquoi les captures floues sont-elles si graves ?

Le flou détruit exactement le signal qu'on extrait : l'espacement des crêtes. Une crête
légèrement défocalisée devient une bande grise lisse, puis le filtre de Gabor rehausse du bruit
au lieu des crêtes. Le résultat ressemble à une empreinte et n'en contient aucune : c'est pire
qu'une absence de capture.

### Pourquoi Android seulement, et pas iOS ?

La machine de build est sous Windows ; compiler, signer et tester une application iOS exige
macOS et Xcode. Android ne demande qu'un JDK et le SDK en ligne de commande, déjà scripté. Le
choix d'Android découle de l'environnement, pas d'un jugement sur la plateforme.

### Ne peut-on pas utiliser le capteur d'empreinte du téléphone ?

Non. Le capteur répond seulement « est-ce un des doigts enrôlés » ; il n'exporte aucune image et
ne peut pas imager une paume. Cette application a besoin d'une photographie de la surface de la
peau, traitée par notre propre pipeline.

### Que signifie « la plus petite qualité possible, en noir et blanc » ?

La sortie est un PNG 1 bit (crêtes noires pures sur blanc pur), recadré sur le doigt, avec un
budget de 20 Ko par doigt. « Plus petite » est borné par la comptabilité des crêtes : si la
période descend sous ~8 px ou si le score de clarté passe sous le plancher, l'image est plus
petite et inutilisable — donc le pipeline la refuse au lieu de la livrer.

### Pourquoi un prototype Python si l'application est en Kotlin ?

Les paramètres (clip CLAHE, fréquences de Gabor, fenêtre de binarisation, règles
d'amincissement) demandent des dizaines d'itérations par image. En Python c'est une seconde par
itération sur un échantillon fixe ; en Kotlin c'est un cycle de build plus une exécution sur
téléphone. Le prototype trouve les nombres, le portage Kotlin les exécute, et les tests JVM
prouvent la fidélité du portage.

### Pourquoi ne pas simplement mettre OpenCV dans l'application ?

Le SDK Android d'OpenCV représente ~150 Mo de bibliothèques natives, ne tourne pas dans les
tests JVM, et entre en conflit avec la version bureau utilisée par le prototype. Les maths dont
nous avons besoin (tenseur de structure, Gabor, amincissement, encodage PNG) tiennent en quelques
centaines de lignes de Kotlin, testables sans téléphone.

### Comment sait-on qu'une capture est bonne, et pas seulement qu'elle en a l'air ?

Chaque image acceptée porte sept valeurs mesurées (netteté, énergie de contour, certitude
d'orientation, contraste, couverture, mouvement, période de crête) et les seuils auxquels elles
ont été comparées sont écrits dans le JSON à côté de l'image. Un relecteur peut contester un
seuil ; personne n'a à deviner pourquoi une image a été acceptée.

### Où sont mes données, et est-ce que quelque chose quitte le téléphone ?

Rien ne quitte le téléphone. Les captures vont dans le stockage privé de l'application. Ce dépôt
ne contient aucune capture brute ; seulement des cartes de crêtes dérivées, listées avec leur
provenance dans `assets/samples/MANIFEST.md`.

### Que se passe-t-il si un doigt ne peut pas être capturé ?

La session reste sur ce doigt et continue d'afficher des conseils. L'opérateur peut passer et
réessayer, et une session avec un doigt manquant est signalée incomplète au lieu d'être acceptée
en silence comme un jeu complet.

### Pourquoi n'y a-t-il pas encore d'application en phase 1 ?

La phase 1 concernait les règles de travail, la documentation et l'outillage. Écrire l'interface
avant d'avoir validé l'extraction des crêtes reviendrait à concevoir des écrans autour d'un
algorithme qui n'existe pas encore. La phase 2 produit des cartes de crêtes à partir d'images ;
l'interface est conçue une fois qu'on sait ce qu'il faut réellement dire à l'opérateur.

### Le dépôt est-il vraiment trunk-based, sans pull request ?

Oui. Projet solo : le relecteur est le propriétaire, et l'artefact de revue est `Phase-N.md`,
pas une approbation de diff. Chaque commit est vérifié et poussé immédiatement, donc `main` est
toujours la vérité.
### Pourquoi un cadre autour de mon bout de doigt, et pourquoi pas pile sur la pulpe ?

Le cadre est un guidage (D-035), comme ceux qu'une application d'appareil photo dessine autour
d'un visage : il vient des points clés de la main et grandit ou rétrécit avec le doigt. Il indique
où l'application croit que la pulpe est ; il ne veut pas dire que la photo est bonne, et la porte
refuse toujours une image floue, sombre ou trop proche. Pour l'instant il est ancré sur le bout du
doigt et recule d'un tiers de la phalange vers l'articulation : un décalage provisoire, le temps
que le nombre soit calibré sur nos propres captures (D-030).
