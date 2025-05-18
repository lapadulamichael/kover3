# Évaluation du travail pratique 3

## Identification

* Nom d’utilisation : lapadula.michael
* Prénom et nom: Michael Lapadula
* Code Permanent: LAPM67010405

## Total: 113/140

## Vérification de base: -0

* L'URL du dépôt est correcte? oui
* Le dépôt est privé? Oui
* Le dépôt est un *fork*? Oui
* Le rôle accordé est *Maintainer*? Oui
* Nombre d'heures de retard? 0

## Tâche 1: 23/30

* L'application compile sans erreur et sans avertissement? oui
 * La mémoire est gérée correctement? oui test passés : 5/5
* Le comportement de l'application est le même qu'avant les modifications? oui test passés : 107/107
* Les modules `antenna` et `construction` sont introduits et contiennent les déclarations et les définitions pertinentes?
    - Les fonctions de chargement des structures auraient du être déplaçés. (-3)
* Les fichiers Makefile sont ajustés en conséquence pour que la compilation des nouveaux modules soit adéquate? Oui
* La modularité (couplage/cohésion) entre les nouveaux modules est adéquate? 
    - Il aurait été possible de déplacer les parties de traitement spécifiques a la structure dans print/validate au sein des structures (-3)
* La qualité du code ajouté est adéquate? Oui
    - are_intervals_overlapping aurait du être une fonction interne (-1)
* Le style de programmation existant est respecté? oui
* Les *docstrings* du code source ont été mises à jour ou ajoutées aux nouvelles fonctions? Oui

## Tâche 2: 22/30

* L'application compile sans erreur et sans avertissement? oui
 * La mémoire est gérée correctement? oui test passés : 10/10
* Le comportement de l'application est le même qu'avant les modifications? oui test passés : 107/107
* Le module `scene` repose maintenant sur l'allocation dynamique et redimensionne une scène au besoin?
* Les constantes non utilisées ont été retirées? Oui
* Des tests fonctionnels ont été ajoutés pour montrer que la mémoire est gérée correctement?
    - Il aurait été bien d'inclure un test de grande taille.
* La qualité du code ajouté est adéquate? Oui
    - Lors de la libération de la structure, les pointeurs et les variables devraient être réinitialisées. (-4)
* Le style de programmation existant est respecté? Non ( lignes trop longues : 2 , taille max : 142, taille moyenne ligne concernées: 128.5 ) (-1)
* Les *docstrings* du code source ont été mises à jour ou ajoutées aux nouvelles fonctions? 
    - Aucune mention de la logique de redimentionnement ajouté aux fonctions d'ajout (Important à signaler étant donné que ca cassera les pointeurs que la personne aura éventuellement gardé dessus) (-3)

## Tâche 3: 27/30

* L'application compile sans erreur et sans avertissement? oui
 * La mémoire est gérée correctement? oui test passés : 10/10
* Le bogue a été résolu ? oui test passés : 61/61
* Une *issue* a été créée sur le dépôt privé afin de documenter le bogue? Oui
* Cette *issue* porte un titre significatif, une description complète, ainsi qu'un exemple illustrant le bogue? 
    - L'exemple aurait pu un peu mieux être décrit notamment en présentant la sortie obtenue vs la sortie attendue et une description un peu plus précise du cas présenté. (-1)
* Des tests fonctionnels ont été ajoutés pour montrer que le bogue a été réglé? Oui
    - Création uniquement du cas de test de base alors qu'il y avait plusieurs cas limites à tester (-2)
* La qualité du code ajouté est adéquate? Oui
* Le style de programmation existant est respecté? non ( lignes trop longues : 2 , taille max : 142, taille moyenne ligne concernées: 128.5 ) (Déjà pénalisé)
* Les *docstrings* du code source ont été mises à jour ou ajoutées aux nouvelles fonctions? S/O

## Tâche 4: 25/30

* L'application compile sans erreur et sans avertissement? oui
 * La mémoire est gérée correctement? oui test passés : 12/12
* La sous-commande `draw` a été introduite? non test passés : 10/11
    - L'absence du nom de fichier de sortie n'est pas considéré comme une erreur (-1)
* Elle permet de produire une image au format SVG qui contient les différents éléments de la scène? Oui
    - Il aurait été bon de rajouter une ou deux cases d'espacement autour de la figure
* L'aide (`kover help`) a été mis à jour pour refléter la nouvelle commande? Oui
* Les fichiers Makefile ont été mis à jour pour faire l'édition des liens avec la bibliothèque Cairo? Oui
* Des tests fonctionnels ont été ajoutés pour montrer que la nouvelle sous-commande est fonctionnelle? Oui
* Le fichier `README.md` a été mis à jour pour refléter la nouvelle commande? Oui
* La qualité du code ajouté est adéquate?
    - Les sous fonctions de la fonction de dessin devraient être des fonctions internes (-2)
    - Marquage const de la scène dans la fonction free_scene incorrecte, la structure est altérée et les variables devraient être remises à zéro ensuite (-1)
* Le style de programmation existant est respecté? non ( lignes trop longues : 17 , taille max : 142, taille moyenne ligne concernées: 95.58823529411765 ) (-1)
* Les *docstrings* du code source ont été mises à jour ou ajoutées aux nouvelles fonctions?

## Utilisation de Git: 16/20

* Les modifications sont réparties en commits atomiques? 
* Le fichier `.gitignore` est complet? 
    - Présence dans l'arbre de fichier d'IDE caché (-2)
    - Il aurait fallu ajouter *.svg (image de sortie ajoutée au git -2)
* Les messages de commit sont significatifs, uniformes et suivent la convention suggérée? oui
* Les *commits* sont répartis sur des branches correctement nommées? Oui
* Chaque *commit* est pertinent pour la branche sur laquelle il se trouve? Oui
* Les branches sont organisées de façon logique? Oui

