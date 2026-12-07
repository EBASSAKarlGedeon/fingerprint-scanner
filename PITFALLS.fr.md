# PITFALLS.fr.md

Pièges déjà identifiés ou rencontrés. Chaque entrée : symptôme, cause, contre-mesure, et comment
vérifier que la contre-mesure marche. Ajoutez une entrée dès qu'une heure est perdue.

---

## P-01 — L'autofocus cherche encore alors que l'image paraît nette

**Symptôme** — la première capture d'une session est systématiquement floue, les suivantes sont nettes.
**Cause** — CameraX relance l'AF au changement de sujet ; le contrôle échantillonne une image au milieu de la recherche, moment où l'image est brièvement assez ordonnée pour passer une mesure naïve.
**Contre-mesure** — lire l'état AF, n'accepter que `FOCUSED`, et exiger *deux* validations consécutives à ~100 ms d'intervalle. Verrouiller la mise au point (`FOCUS_MODE_LOCKED`) après le premier doigt accepté.
**Vérification** — 20 captures consécutives caméra froide : aucun fichier flou dans le dossier de sortie.

## P-02 — Flou de défocalisation et flou de mouvement sont indiscernables sur une image

**Symptôme** — une capture passe le contrôle de netteté et les crêtes sont pourtant étalées.
**Cause** — la variance du laplacien mesure le *flou*, pas sa direction. Un flou de mouvement le long des crêtes peut même augmenter le contraste local.
**Contre-mesure** — ajouter le contrôle de déplacement inter-images (Architecture.fr.md § 5) et exiger une période d'immobilité de 200 ms avant acceptation ; raccourcir l'exposition (plafonner `SENSOR_EXPOSURE`, monter l'ISO).
**Vérification** — capturer en faisant glisser volontairement la main : le contrôle doit refuser 100 %.

## P-03 — Un reflet spéculaire coupe le champ de crêtes en deux

**Symptôme** — une tache saturée, les crêtes disparaissent dedans, le squelette a un trou.
**Cause** — la LED du téléphone ou une lampe se réfléchit sur la peau à l'angle d'incidence.
**Contre-mesure** — refuser les images dont la ROI contient des pixels écrêtés (> 1 % à 250/255) ; demander d'incliner légèrement la main. Une lumière diffuse vaut mieux qu'une lumière directe.
**Vérification** — capturer volontairement en lumière directe : refus attendu, conseil affiché.

## P-04 — Peau mouillée ou sèche : l'aspect des crêtes change complètement

**Symptôme** — le pipeline marche sur la main du propriétaire et échoue sur celle d'un autre.
**Cause** — ce sont les *vallées* qui réfléchissent la lumière ; une peau mouillée les remplit, les crêtes fusionnent en une surface lisse sans contraste.
**Contre-mesure** — faire du contraste des crêtes un contrôle, pas une hypothèse ; garder le clip CLAHE assez bas pour ne pas amplifier le bruit sur peau sèche.
**Vérification** — lancer le jeu d'échantillons mains mouillées / sèches ; les distributions de contraste doivent rester au-dessus du seuil, sinon le seuil bouge.

## P-05 — CLAHE amplifie le bruit là où il n'y a pas de crêtes

**Symptôme** — une zone réellement vide produit des crêtes convaincantes.
**Cause** — l'égalisation adaptative n'a aucune notion de signal ; elle étire le bruit à pleine dynamique.
**Contre-mesure** — toujours évaluer la certitude d'orientation (OCL) *après* rehaussement et refuser une structure incohérente ; ne jamais accepter sur le seul contraste.
**Vérification** — injecter du bruit pur : le pipeline doit refuser, pas produire une carte plausible.

## P-06 — Binariser avant de rehausser détruit les crêtes à faible contraste

**Symptôme** — les crêtes apparaissent en tirets, le squelette est fragmenté.
**Cause** — un seuil global sur l'image grise brute coupe la modulation des crêtes.
**Contre-mesure** — rehausser d'abord (Gabor), puis seuiller localement par bloc avec un plancher de contraste ; ignorer les blocs sous le plancher au lieu d'y inventer des crêtes.
**Vérification** — une image synthétique à 15 niveaux de contraste doit survivre jusqu'au squelette.

## P-07 — L'amincissement crée des épines et de fausses minuties

**Symptôme** — un squelette avec des ramifications en cheveux ; chaque ramification est une fausse minucie.
**Cause** — le bruit du masque produit de petites protubérances que l'amincissement conserve.
**Contre-mesure** — élaguer les épines plus courtes que N pixels, garder seulement la plus grande composante connexe, filtrer le masque (médiane) avant amincissement.
**Vérification** — compter les extrémités du squelette sur une grille synthétique : nombre borné et stable d'une exécution à l'autre.

## P-08 — Les points de la main vibrent et la ROI saute

**Symptôme** — le cadre de guidage vibre ; le recadrage est parfois décalé d'un tiers de doigt.
**Cause** — les points MediaPipe sont bruités de quelques pixels par image, amplifiés par la projection.
**Contre-mesure** — lisser les points dans le temps (filtre One Euro, ou lissage exponentiel avec α ≈ 0,3) et recadrer avec une marge ; le contrôle de couverture garde le résultat.
**Vérification** — journaliser le déplacement des coins de ROI sur 100 images statiques : écart-type < 2 px.

## P-09 — Le pas de ligne des plans YUV corrompt l'image

**Symptôme** — bandes vertes/rouges obliques, ou image décalée de quelques pixels par ligne.
**Cause** — les plans d'`ImageProxy` ont un `rowStride` supérieur à la largeur ; copier `width` octets par ligne suppose le contraire.
**Contre-mesure** — copier ligne par ligne en respectant `rowStride` et `pixelStride`, et tester le convertisseur sur un plan synthétique à pas élargi.
**Vérification** — test de conversion avec stride = width + 32 : image propre attendue.

## P-10 — Le miroir de la caméra frontale place la ROI au mauvais endroit

**Symptôme** — le cadre est sur le bon doigt mais apparaît en miroir.
**Cause** — les images frontales sont miroitées et souvent tournées ; les points vivent dans l'espace du tampon *non miroité*.
**Contre-mesure** — choisir un seul espace de coordonnées (le tampon capteur), projeter vers l'affichage au dernier moment, et tester explicitement les quatre cas de rotation.
**Vérification** — test instrumenté sur les deux caméras avec une cible de position connue.

## P-11 — Allouer un Bitmap pleine résolution tue l'application

**Symptôme** — `OutOfMemoryError` sur un téléphone 48 Mpx juste après la première capture.
**Cause** — un `Bitmap` ARGB 4000×3000 fait 48 Mo, et trois copies en vol dépassent le tas.
**Contre-mesure** — traiter le plan Y en `ByteArray` gris, recadrer *avant* toute conversion, ne jamais garder plus d'un `Bitmap` réduit pour l'affichage.
**Vérification** — capturer 10 doigts d'affilée en surveillant `adb shell dumpsys meminfo`.

## P-12 — OpenCV Android et OpenCV bureau ne cohabitent pas

**Symptôme** — `UnsatisfiedLinkError` quand un test JVM touche du code ayant tiré l'AAR Android.
**Cause** — un artefact, deux ABI natives ; la JVM de test charge celle du bureau.
**Contre-mesure** — c'est pourquoi `core` est en Kotlin pur (D-010). OpenCV reste dans `proto/`.
**Vérification** — le module `core` ne déclare aucune dépendance native dans `build.gradle.kts`.

## P-13 — « Ça marche sur l'émulateur » n'est pas un résultat

**Symptôme** — des seuils réglés sur l'émulateur refusent toutes les captures réelles, ou l'inverse.
**Cause** — la caméra de l'émulateur est une scène synthétique avec un autre bruit, une autre mise au point, une autre résolution.
**Contre-mesure** — calibrer les seuils uniquement sur le téléphone cible ; l'émulateur sert à la mise en page, jamais aux mesures de qualité.
**Vérification** — seuils consignés dans le rapport de phase, relevés sur le modèle d'appareil nommé.

## P-14 — Stocker une empreinte comme n'importe quelle photo

**Symptôme** — les captures finissent dans la galerie, dans une sauvegarde cloud, ou dans un commit git.
**Cause** — le stockage Android par défaut est partagé et sauvegardé automatiquement.
**Contre-mesure** — écrire dans le stockage privé de l'application, exclure ce dossier de la sauvegarde, garder `local-only/` hors de git (WORKFLOW.fr.md § 9).
**Vérification** — `adb shell run-as <pkg> ls files/` montre les captures ; la galerie et Drive non.

## P-15 — Dérive des versions Gradle et JDK

**Symptôme** — `Unsupported class file major version`, ou le build utilise silencieusement un autre JDK.
**Cause** — Android Gradle Plugin figé à une version qui ne supporte pas le JDK 21, ou `JAVA_HOME` pointant vers une installation obsolète.
**Contre-mesure** — figer AGP et le wrapper Gradle ensemble, documenter le JDK requis (21) dans `CLAUDE.md`, toujours passer par le wrapper (`.\gradlew`), jamais un Gradle système.
**Vérification** — `./gradlew --version` affiche le Gradle *et* la JVM attendus.

## P-16 — Le gestionnaire de SDK n'installe rien en silence

**Symptôme** — `sdkmanager` sort avec le code 0 mais `platform-tools` est absent.
**Cause** — les invitations de licence consomment les réponses passées par un tube, ou `--sdk_root` est omis et les paquets atterrissent ailleurs.
**Contre-mesure** — lancer `--licenses` d'abord avec un tube de réponses long, toujours passer `--sdk_root`, puis vérifier que les binaires existent.
**Vérification** — `tools/setup-android-sdk.ps1` se termine en affichant `adb version`.

## P-17 — sdkmanager se bloque et ne signale rien

**Symptôme** — `sdkmanager "build-tools;35.0.0"` affiche *Loading local repository…* et ne
termine jamais ; son fichier temporaire cesse de grossir alors que la connexion TCP reste
`Established`.
**Cause** — le téléchargeur Java abandonne un flux TLS bloqué sans remonter d'erreur.
**Contre-mesure** — l'arrêter, récupérer les trois archives listées dans
`https://dl.google.com/android/repository/repository2-3.xml` avec `tools/download.mjs`,
vérifier chaque SHA-1 contre ce manifeste, les extraire à la main, et continuer d'utiliser
`tools/setup-android-sdk.ps1 -CmdToolsZip <zip>` pour les command-line tools.
**Vérification** — `adb version` affiche `1.0.41`, `aapt2 version` affiche `2.19-…`, et
`platforms/android-35/android.jar` existe.

## P-18 — Un estimateur spectral du pas des crêtes est biaisé par l'ombrage

**Symptôme** — une FFT par blocs sur un bout de doigt réel annonce un pas de 17 – 18 px là où
l'œil compte 10 – 13 px, et elle annonce la même valeur quelle que soit la taille du recadrage.
**Cause** — sur un doigt réel, l'ombrage du coussinet et le bruit JPEG portent plus d'énergie
que les crêtes. Le pic du profil radial tombe sur la plus basse fréquence de la bande de
recherche : la valeur mesure le fond, pas les crêtes.
**Contre-mesure** — filtrer passe-haut avant la FFT, tourner l'image pour aligner les crêtes
sur un axe, puis compter l'écart pic à pic sur la ligne moyenne au lieu de lire un spectre.
Balayer les deux axes et garder le plus régulier : l'axe qui traverse les crêtes dépend d'une
convention de signe de la rotation.
**Vérification** — `ridge_period` rend 11 px sur une image de synthèse de période 11, et rend
0 sur les quatre photos floues du propriétaire au lieu d'un 17 plausible.

## P-19 — Un trou d'un pixel survit à une fermeture elliptique

**Symptôme** — `MORPH_CLOSE` avec une ellipse 3 x 3 laisse intacte une rupture d'un pixel.
**Cause** — le noyau ellipse 3 x 3 est une croix. Sa dilatation ajoute les deux pixels qui
comblent le trou, puis son érosion les retire parce que leurs voisins verticaux sont encore à
zéro.
**Contre-mesure** — fermer avec `MORPH_RECT` 3 x 3 : la dilatation carrée remplit tout un bloc,
l'érosion garde donc le pixel de jonction.
**Vérification** — `close_gaps` sur une ligne coupée entre les colonnes 17 et 19 doit remettre
la colonne 18 à 1.

## P-20 — Un centile calculé sur toute l'image suit le fond

**Symptôme** — un seuil d'hystérésis bâti sur `np.percentile(response, 88)` garde toute
l'image d'une frame presque vide, ou supprime une crête faible entière quand peu de peau est
visible.
**Cause** — une réponse de Gabor est à moitié négative ; un centile sur toute la carte dépend
de la proportion de crête, de vallée et de fond de l'image.
**Contre-mesure** — prendre le seuil haut sur la réponse *positive* seulement : le seuil garde
le même sens sur toutes les images.
**Vérification** — le test unitaire d'hystérésis : un segment faible qui touche un segment fort
est gardé, une tache faible isolée est rejetée.

## P-21 — Un « angle » de Gabor peut désigner le flux ou le gradient

**Symptôme** — le portage de la banque en Kotlin renvoyait 135 degrés pour des crêtes orientées à
45 degrés ; le prototype semblait juste seulement parce que personne ne lisait sa carte d'angles.
**Cause** — `proto/gabor.py` documente son argument comme la direction du flux, mais son
onde varie selon `x cos(theta) + y sin(theta)`, ce qui fait courir les bandes
*perpendiculairement* à `theta`. Seule l'amplitude de la réponse était utilisée, or elle ne
peut pas voir la différence.
**Contremesure** — fixer la convention une fois pour toutes et l'écrire : un angle désigne
toujours la direction du flux, celle dans laquelle court une crête, la même que celle rapportée
par `dominant_orientation`. Le noyau Kotlin construit donc son onde sur `angleDeg - 90`.
**Vérification** — `GaborTest` vérifie que la banque choisit 45 degrés pour des crêtes à
45 degrés, et `RidgeFieldTest` que le champ de flux fait de même.

## P-22 — L'élagage des éperons garde le pixel qui touche la jonction

**Symptôme** — après élagage, un pixel de l'éperon supprimé subsiste, et le squelette semble finir
par un petit crochet.
**Cause** — un pixel placé en diagonale d'une ligne droite a déjà trois voisins actifs : la
marche voit donc une jonction *un pixel avant* le croisement géométrique et conserve le dernier
pixel de la branche.
**Contremesure** — l'accepter et le documenter : un pixel n'est pas une branche, et le supprimer
reviendrait à effacer un pixel qui peut appartenir à une autre ligne. Le comptage des extrémités
et la longueur des segments n'y sont pas sensibles à l'échelle qui compte.
**Vérification** — `BinarizeAndThinningTest` vérifie que l'éperon disparaît, que le pixel
adjacent à la jonction reste et que la ligne de 50 pixels est intacte.

## P-23 — Guider le filtre par un champ d'orientation lissé casse les crêtes

**Symptôme** — remplacer la banque de Gabor par « on choisit le noyau qui correspond à
l'orientation locale lissée » dégrade nettement la carte : 170 segments de 67 px en moyenne là où
la banque en donne 41 de 244 px, sur la même image et avec le même seuil.
**Cause** — la banque garde la réponse la plus forte de chaque pixel, et dans une zone faible le
gagnant est au moins la direction de la texture locale. Un filtre guidé n'a pas cette liberté :
partout où le champ lissé s'écarte de quelques degrés de la texture, la réponse s'effondre et la
crête est coupée. Lisser le champ garantit la continuité de l'*estimation*, pas celle de la crête.
**Contremesure** — garder la banque. La continuité s'améliore par le seuil (D-019) et par la
porte, qui refuse les images dont le champ n'a aucune cohérence (D-018).
**Vérification** — la mesure ci-dessus se reproduit en comparant `apply_bank` et un passage guidé
sur la même imagette ; `test_hysteresis_fragments_the_skeleton_less_than_a_plain_cut` protège la
banque.

## P-24 — Flouter la carte des seuils locaux diffuse le fort dans le faible

**Symptôme** — le seuil par blocs se comportait exactement comme le seuil global sur une image à
moitié gauche forte et moitié droite faible : rien ne survivait à droite, alors que chacun de ses
blocs avait une réponse positive abondante.
**Cause** — la carte des seuils était calculée par blocs puis floutée en pleine résolution avec un
sigma de 24 px. Un flou de cette largeur transporte le seuil de la moitié forte (quatre fois plus
haut) sur une centaine de pixels : la moitié faible était donc comparée à une valeur que ses
pixels ne pouvaient jamais atteindre.
**Contremesure** — traiter les seuils comme une grille grossière et l'*interpoler* (bilinéaire) en
pleine résolution. L'interpolation bilinéaire ne mélange que les blocs voisins : la couture
disparaît sans qu'un seuil lointain se déplace.
**Vérification** — `AdaptiveBinarizeTest`, sur une image dont la moitié droite est quatre fois
plus faible, vérifie que la moitié faible survit et que la moitié forte garde plus de 85 % de ses
pixels.

## P-25 — Un pas mesuré à travers la mauvaise rotation est trop grand, et une proéminence locale accepte le bruit

**Symptôme** — le portage Kotlin mesurait un pas de 13 px là où le prototype disait 12, puis 20 px
sur une autre image, alors que les deux implémentations tombaient d'accord sur des rayures
synthétiques.
**Cause** — deux erreurs indépendantes dans la même fonction. Le contenu doit tourner de *moins*
l'angle d'écoulement pour amener les crêtes sur un axe ; le faire tourner de *plus* cet angle les
laisse à `2 × angle`, et l'espacement se lit alors `pas / cos(2 × angle)`. Par ailleurs, une
proéminence mesurée dans une fenêtre de quelques pixels autour d'un minimum n'est pas une
proéminence : sur une vraie pulpe, le profil ondule tous les deux pixels, le bruit passait le test
et la médiane des écarts s'effondrait.
**Contremesure** — tourner de `-angle`, et mesurer la proéminence comme `scipy.signal.find_peaks` :
sortir de la vallée tant que le profil reste au-dessus de la valeur du minimum, puis prendre le
plus bas des deux sommets encadrants moins le minimum.
**Vérification** — des rayures synthétiques de 11 px sont mesurées à 11 px pour des inclinaisons de
0°, 15°, 30°, 45° et 60° ; sur une vraie image acceptée, les deux implémentations s'accordent à un
pixel près.

## P-26 — Une image de caméra est paysage, et une découpe vivante qui n'est pas 384 x 512 ne mesure rien

**Symptôme** — sur le téléphone, le verdict en direct annonçait *aucune crête détectée* (pas 0,0)
alors que la cohérence valait 0,81, la netteté 1242 et le contraste 15,9. Ces chiffres, dans le
prototype, désignent une bonne pulpe.
**Cause** — deux erreurs d'échelle cumulées. `ImageProxy` renvoie un plan Y en paysage même quand
le téléphone est tenu en portrait : la découpe centrale était donc une bande horizontale et non la
pulpe affichée à l'écran. Et la boucle en direct mesurait une image au quart de la résolution sans
la ramener aux 384 x 512 canoniques : le pas recherché (8-14 px) appartenait à une échelle que
cette image n'avait pas. Une fois écrite sur le disque, la découpe faisait 180 x 135 — les crêtes y
vivaient autour de 2-4 px.
**Contremesure** — tourner le plan de `imageInfo.rotationDegrees` avant de découper, et ramener
à 384 x 512 toute découpe mesurée, boucle en direct comprise. Une découpe mesurée à une autre
échelle n'a pas de pas comparable, tout court.
**Vérification** — `GrayImageTest` fixe le quart de tour (un échantillon 2 x 3 devient 3 x 2, le
coin haut-gauche passant en haut-droite) ; `CaptureEngine` redimensionne la découpe en direct
exactement comme la découpe capturée, donc les chiffres affichés et la porte parlent de la même image.

## P-27 — Le flux d'analyse fait un cinquième de la photo : les crêtes n'y survivent pas

**Symptôme** — avec un vrai pouce devant le téléphone, à la distance recommandée, la porte
annonçait *aucune crête détectée* — et le banc Python aussi, sur la découpe écrite depuis le
téléphone (pas 0,0 des deux côtés, cohérence 0,51). L'image était nette (lapVar 1467) et le pouce
occupait environ un cinquième de la largeur de la découpe.
**Cause** — de l'arithmétique, pas du code. `ImageAnalysis` livre du 720 x 540 là où le capteur
sait produire 4000 x 3000. Une crête de 0,5 mm à 15 cm se projette sur environ 9 px de la photo
12 Mpx, donc environ 1,6 px du flux d'analyse. La fenêtre 8-14 px que cherche la porte ne peut pas
exister là, quels que soient les seuils. Agrandir à 384 x 512 ne crée pas de détail : cela
renomme l'échelle.
**Contremesure** — la porte et l'extracteur doivent tourner sur la *photo* (ImageCapture à la
résolution du capteur), pas sur le flux d'aperçu. Ce flux garde ses usages : dire si quelque chose
est devant l'objectif et si l'exposition convient ; il ne peut pas mesurer un pas de crêtes.
**Vérification** — la règle de cadrage découle de la même arithmétique : pour atterrir dans
8-14 px sur une découpe de 384 px de large, la pulpe doit être découpée dans une fenêtre d'environ
430 px de la photo, c'est-à-dire occuper à peu près la moitié de la découpe. Une découpe centrale
de l'image entière sera toujours trop large.

## P-28 — Décoder 12 Mpx sur le fil principal gèle l'application, et l'écran ment
**2026-12-07**

**Symptôme** — après avoir appuyé sur `Capturer`, l'écran continue d'afficher la vue en direct, le
texte de conseil ne bouge plus, et les appuis ne font rien. Pas de plantage, pas de message, rien
dans le journal de l'application. On croit à un bouton mort.

**Cause** — `ImageCapture.takePicture(executor, callback)` recevait
`ContextCompat.getMainExecutor`, et le callback décodait le JPEG (48 Mo en ARGB), parcourait 12 M
de pixels, construisait un `FloatPlane` (encore 48 Mo) et lançait la recherche de fenêtre, tout sur
le fil principal. Android déclenche « Application Not Responding », et une application qui ne
répond pas continue d'afficher sa dernière surface : l'aperçu montre la dernière image caméra, donc
l'interface semble vivante alors qu'elle est figée.

**Contremesure** — le chemin photo tourne sur son propre exécuteur
(`takePicture(captureExecutor, …)`), et le plan gris est rempli ligne par ligne directement dans un
`ByteArray`, sans `FloatPlane` pour l'image entière. L'état est publié par le `StateFlow`, sûr depuis
n'importe quel fil.

**Vérification** — `adb shell dumpsys input` liste la fenêtre qui a le focus : une fenêtre
`Application Not Responding` y est la preuve d'un fil principal bloqué, et `adb shell top` montre
l'application qui tourne à plein.

## P-29 — Un appui adb sans effet peut être un téléphone en veille, pas un bouton cassé
**2026-12-07**

**Symptôme** — `adb shell input tap` réussit, la capture d'écran montre toujours l'application, et
aucun bouton ne réagit. Cela ressemble exactement à P-28.

**Cause** — l'appareil s'était rendormi derrière l'écran de verrouillage :
`adb shell dumpsys power` affichait `mWakefulness=Dozing` et `dumpsys window`
`isKeyguardShowing=true`. Les touchers injectés sont ignorés tant que l'écran de verrouillage est
là, et une capture d'écran peut encore montrer la dernière image dessinée.

**Contremesure** — avant de croire un appui automatisé, vérifier l'état d'alimentation et réveiller
le téléphone (`adb shell input keyevent 224`), puis le déverrouiller à la main : un code ne
s'injecte pas. Le garder éveillé avec `adb shell svc power stayon true` pendant un essai.

## P-30 — Noter des tuiles qui se recouvrent reconstruit le tenseur, et c'est là que passe le temps
**2026-12-07**

**Symptôme** — une capture prenait un peu plus de trois minutes : le journal disait
`capture 3000x4000 decode 1459 ms roi 155022 ms extract 3865 ms`. C'est la recherche de la pulpe,
pas l'extraction des crêtes, qui coûtait tout.

**Cause** — la recherche notait chaque tuile de 256 px de la photo avec 50 % de recouvrement (315
tuiles) et lançait `structureTensor` sur chacune. Le tenseur lisse trois produits de gradients par
une gaussienne, donc deux tuiles voisines refont le même lissage sur les mêmes pixels : le travail
croît avec le *nombre de tuiles*, pas avec le nombre de pixels. Deux détails aggravaient : la
recherche rééchantillonnait l'image pour tenir un plafond de 3000 px — 587 ms de bilinéaire pour
rien sur une photo de 4000 px — et chaque tuile triait toute sa fenêtre de cohérence pour une
médiane.

**Contremesure** — chercher en cascade (D-028) : un champ de cohérence pour une copie au quart de
la taille, un pour une découpe à demi-taille de la réponse, une tuile en pleine résolution pour le
chiffre affiché. Prendre les médianes sur une grille sous-échantillonnée au lieu de trier la
fenêtre, sauter le champ d'orientation quand seule la cohérence est demandée, et relever le plafond
pour qu'une photo de 12 Mpx ne soit pas rééchantillonnée du tout. 14,3 s → 0,48 s sur la JVM pour
la même image et la même réponse.

**Vérifier** — `AutoRoiBenchTest` (temporaire) chronométrait l'ancien et le nouveau chemin sur une
image synthétique de 12 Mpx ; sur l'appareil, la même ligne de journal doit maintenant montrer
`roi` en quelques secondes.
## P-31 — Des gradients absolus appellent « flou » un motif de crêtes pâle
**2026-12-07**

**Symptôme** — la photo de bureau du propriétaire est refusée avec « image floue (netteté
globale) » alors que la voûte de crêtes est bien là et, porte contournée, s'extrait en une carte
propre de 13 883 px.

**Cause** — la variance du laplacien et le Tenengrad sont des sommes de différences au carré en
niveaux de gris : ils mesurent le contraste autant que la mise au point. Cette image module 2,4
niveaux sur 255 et note 11,0 pour un plancher à 15,0, alors qu'une image défocalisée de la même
pulpe peut mieux noter si elle est mieux éclairée.

**Contremesure** — mesurer netteté et visibilité des crêtes sur la même découpe égalisée localement
que celle qu'utilise l'extracteur (D-031), et garder le contrôle « y avait-il de la lumière »
(contraste optique) sur l'image brute, pour qu'une image sombre soit encore refusée au lieu d'être
amplifiée jusqu'à l'acceptation. C'est le seuil de troncature du CLAHE qui empêche l'égalisation de
sauver un vrai flou : 30 passes de flou 3 x 3 (sigma d'environ 4,5 px) restent refusées.

**Vérifier** — `CaptureProcessorTest` affirme de quelle découpe vient chaque nombre, et qu'une
pulpe réellement défocalisée reste refusée.

## P-32 — Un pas mesuré sur un pli donne une fenêtre trois fois trop large
**2026-12-07**

**Symptôme** — l'application a retenu une fenêtre de 943 x 1257 px sur une pulpe dont les crêtes
étaient à 11 px, donc après rééchantillonnage les crêtes tombaient à 4 px et la porte refusait
l'image faute de crêtes.

**Cause** — la largeur de la découpe est *déduite* du pas mesuré : `384 * pas / 11`. La sonde
portait sur le bord de la pulpe, la mesure s'est accrochée à un pli de peau à 27 px, et la fenêtre
a grandi avec l'erreur. Une valeur déduite hérite de toutes les erreurs de son entrée.

**Contremesure** — plafonner la largeur déduite à 650 px (1,5 x la cible de 430 px) ; au-delà,
garder la fenêtre de conception et laisser la porte refuser avec une raison d'*échelle*, sur
laquelle l'opérateur peut agir (« reculez »), plutôt que d'accepter une image illisible. La
recherche multi-échelles pose aussi la sonde sur la pulpe et non près de son bord (P-30), ce qui
est le vrai remède.
## P-33 — Une mesure portée avec un autre noyau est une autre mesure
**2026-12-07**

**Symptôme** — la porte Kotlin refusait presque toutes les images sur la variance du laplacien,
y compris des images que le prototype acceptait, alors que le prototype passait son plancher sur
la même découpe.

**Cause** — `proto/metrics.py` appelle `cv2.Laplacian(ksize=3)` (noyau `[[2,0,2],[0,-8,0],[2,0,2]]`)
et le port Kotlin portait le noyau à quatre voisins (centre `-4`). Sur la même découpe, les deux
lisent **70,5 et 650,5** : un facteur **9,11**. Le plancher calibré à 120 était donc, dans les
unités réellement calculées, un plancher d'environ 1 093.

**Contremesure** — porter le noyau, pas l'idée, et épingler le nombre produit face à une valeur
mesurée avec l'implémentation de référence (le test affirme 2 866,215 et 163,198 sur une pulpe
synthétique). Un seuil et une mesure forment une paire indivisible.
## P-34 — Chaque essai est extrait et écrit avant d'être jugé
**2026-12-07**

**Symptôme** — trois essais commis ont coûté 1 650, 2 176 et 2 198 ms d'`extract` pour un résultat
nul, puisque tous les trois ont été refusés.

**Cause** — `CaptureEngine` appelle `RidgeExtractor` avant `QualityGate` : la porte hérite du pas et
de la cohérence calculés par l'extracteur, l'ordre semblait donc naturel. Il fait payer une banque
de Gabor complète, une binarisation, un amincissement et un PNG 1 bit sur une image qui ne sera
pas gardée, sur le temps de l'opérateur, à chaque fois.

**Contremesure** — juger d'abord avec ce qui est déjà calculé (netteté, lumière, le pas et la
cohérence que produisent la recherche et le tenseur), et n'extraire qu'en cas d'acceptation. Un
refus ne devrait coûter que la recherche et quelques mesures.

## P-35 — Une image gardée pour le banc porte le texte de l'écran, pas le verdict
**2026-12-07**

**Symptôme** — le fichier posé à côté de l'image contient
`aperçu : net 0 · tén 0 · ocl 0.33 · contr 0.0` : une ligne d'écran relevée avant que les nombres
soient copiés dans l'instantané, donc elle ne dit rien de la capture qu'elle accompagne.

**Cause** — `keepStill` lit l'état de l'écran, et cet état se publie avant la mesure.

**Contremesure** — écrire le verdict avec l'image : chaque raison, dans l'ordre où la porte les
émet, et les nombres sur lesquels la porte a réellement décidé.

## P-36 — La recherche répond « le plus cohérent », et un pli d'articulation est plus cohérent qu'une pulpe
**2026-12-07**

**Symptôme** — sur une image 12 Mpx dont la pulpe porte une arche de manuel, la découpe est tombée
sur la peau à côté du doigt, deux fois, et une fois sur le coin supérieur gauche de l'image quand
aucune tuile n'a passé le seuil.

**Cause** — le flux de crêtes est ce que le tenseur de structure aime, et sur un doigt éclairé de
bureau les plis de l'articulation sont sombres et nets tandis que la pulpe est un lavis pâle :
cohérence 0,54 pour le pli, et un coup d'œil au quart de la taille qui ne voit ni l'un ni l'autre ne
trouve rien du tout.

**Contremesure** — décider après la question structurelle du propriétaire (D-033) : c'est la caméra
qui voit les crêtes, donc l'image ne devrait pas avoir à trancher entre une pulpe et un pli. En
attendant, la cohérence mesurée est écrite avec le refus au lieu d'être crue en silence.
## P-37 — Sur notre propre capture, l'empreinte survit au CLAHE ; sur la peau, elle devient un lavis
**2026-12-07**

**Symptôme** — sur la meilleure image du téléphone, une fenêtre posée à la main sur le bout du doigt
montre, après égalisation, une arche de crêtes complète et lisible, alors que toutes les découpes
choisies par la recherche sont un lavis gris uniforme (3,6 niveaux d'écart sur 255).

**Cause** — l'égalisation est réglée pour une découpe *majoritairement* pulpe : un seuil de 2,0
avec des tuiles 8 x 8 amplifie une zone presque uniforme en grain et aplatit le contraste qu'elle
devait ouvrir. Une découpe de peau ressemble donc à une pulpe délavée, et c'est pourquoi un pli
d'articulation a battu une empreinte (P-36).

**Contremesure** — mesurer la texture *avant* d'égaliser pour trouver la pulpe (le CLAHE préserve
l'ordre relatif dans une tuile, il n'invente pas de crêtes), et garder l'égalisation pour
l'extracteur. Vérifier que le flou de gauche, qui cache visuellement l'empreinte, est bien refusé :
variance du laplacien 86,9 à sigma 1,5, sous le plancher de 110.

## P-38 — Le détecteur lit de l'ARGB, et l'aperçu a besoin d'une matrice, pas d'un espoir
**2026-12-07**

**Symptôme** — la première version du cadre de guidage (D-035) tournait, ne dessinait rien, et
n'affichait aucune ligne avant la première passe de points clés ; le cadre était simplement absent.

**Cause** — deux pièges distincts, tous deux silencieux. MediaPipe Tasks refuse un `Bitmap` en
`RGB_565` que CameraX produit volontiers, donc la copie d'entrée doit être en ARGB (sinon l'appel
lève une exception, que le moteur attrape et journalise). Et le cadre vit dans les coordonnées de
l'*aperçu* : seul le `outputTransform` de l'aperçu (un `OutputTransform` CameraX, pas une
`android.graphics.Matrix`) sait où l'image d'analyse atterrit à l'écran une fois la rotation et la
découpe FILL_CENTER appliquées. Cette transformation n'existe qu'après les premières images de
l'aperçu : la demander une seule fois, dans la factory, renvoie null pour toujours.

**Contremesure** — le moteur publie les neuf valeurs de la transformation dans `UiState` dès que
l'aperçu signale son premier état `IDLE` et à chaque montage, et le calque ne dessine pas tant
qu'elles manquent. Chaque passe de points clés est journalisée avec sa durée : c'est le téléphone,
pas la JVM, qui dit si 256 px une image sur deux sont tenables.
**Vérification** — `./gradlew assembleDebug` vert, et la ligne `landmarks <ms> box <side>`
obtenue par `adb logcat -s FingerprintScan`. Tant qu'un essai sur l'appareil ne dit pas le
contraire, le cadre est compilé, pas prouvé.

