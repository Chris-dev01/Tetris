# Projet Tetris – Terminal & Interface Graphique

##  Description du projet
Ce projet consiste en la réalisation d’un **jeu Tetris** jouable de deux manières :
- **Via le terminal (mode console)**
- **Via une interface graphique (GUI)**

L’objectif est de proposer une expérience de jeu complète tout en restant accessible sur différents environnements systèmes.

---

##  Commandes du jeu

###  Mode Console (Terminal)
Les touches suivantes permettent de contrôler les pièces dans la version terminal :

| Touche | Action |
|------|--------|
| Q | Déplacer la pièce à gauche |
| D | Déplacer la pièce à droite |
| S | Descendre la pièce |
| Z | Chute instantanée (Drop) |
| A | Rotation à gauche |
| E | Rotation à droite |
| P | Quitter la partie |

---

###  Mode Interface Graphique (GUI)
Dans la version avec interface graphique, les commandes sont les suivantes :

| Touche | Action |
|------|--------|
| ↑ (Flèche haut) | Rotation |
| ↓ (Flèche bas) | Descendre |
| ← (Flèche gauche) | Déplacer à gauche |
| → (Flèche droite) | Déplacer à droite |
| Espace | Chute instantanée (Drop) |

---

##  Informations spécifiques selon la version

###  Version Interface Graphique
Pour garantir un affichage correct des images et un bon fonctionnement du jeu :
- Il est **nécessaire d’avoir le bon chemin du répertoire de travail**
- Ce chemin doit **exclure le dossier `build` ainsi que tout ce qui le suit**

Un mauvais chemin peut empêcher le chargement des ressources graphiques.

---

###  Version Console
Selon le **système d’exploitation** de l’utilisateur, l’affichage des couleurs dans le terminal peut varier :
- Certains terminaux ne gèrent pas correctement les couleurs
- L’utilisateur a donc la possibilité de **choisir entre un affichage coloré ou non**

Cela permet d’assurer une compatibilité maximale.

---

##  Améliorations possibles

###  Optimisation des performances
Actuellement, dans la classe **BrickFactory** :
- Toutes les briques sont instanciées une première fois via leurs constructeurs par défaut
- Elles sont ensuite réinstanciées correctement avec la méthode `initializeBrick()`

Cette double instanciation peut entraîner une **perte de performance**.

###  Solution envisagée
- Mettre en place une **allocation dynamique des briques**
- Cela permettrait d’éviter les instanciations inutiles et d’optimiser la gestion mémoire

---

## Développeur
**Topuz Christophe**

---

## Licence
Projet réalisé à des fins pédagogiques et d’apprentissage.
