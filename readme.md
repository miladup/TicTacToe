# TicTacToe

## Description

TicTacToe (ou Morpion) est un jeu en terminal réalisé en C++ permettant à deux joueurs de s'affronter ou à un joueur de jouer contre une IA.  
Le jeu affiche un plateau 3x3, et les joueurs choisissent tour à tour une case pour placer leur symbole (X ou O).  
L'IA peut jouer aléatoirement et bloque les coups gagnants de l'adversaire.

## Fonctionnalités

- Mode **Deux joueurs** : deux joueurs humains s'affrontent.  
- Mode **Joueur vs IA** : un joueur affronte une IA.  
- Vérification de victoire (ligne, colonne, diagonale).  
- Match nul détecté si le plateau est plein.  
- L'IA bloque automatiquement les coups gagnants de l'adversaire.  
- Choix des symboles X ou O, impossible de choisir le symbole déjà utilisé.  
- Plateau affiché avec les numéros des cases pour faciliter le choix.

## Structure du projet
```
├── src/ # Fichiers sources (.cpp)
│ ├── main.cpp
│ ├── Game.cpp
│ └── Player.cpp
├── include/ # Fichiers headers (.hpp)
│ ├── Game.hpp
│ └── Player.hpp
├── build/ # Dossier de compilation (exclu du dépôt via .gitignore)
├── bin/ # Binaire compilé (généré après compilation)
├── CMakeLists.txt
└── .gitignore 
```
## Installation et utilisation

### Prérequis

- Compilateur C++ compatible (ex. GCC, Clang, MSVC)  
- CMake pour la compilation (optionnel, mais recommandé)  
- Le programme a été testé sur **MacOS** et fonctionne également sur **Linux**. Il devrait pouvoir être compilé et exécuté sur **Windows** avec un compilateur C++ compatible.
- Aucune bibliothèque externe n’est nécessaire pour le jeu de base.

### Étapes (terminal)

1. **Cloner le projet depuis GitHub**
```
git clone https://github.com/miladup/TicTacToe.git
cd TicTacToe
```
2. **Créer le dossier build et compiler avec CMake**
```
mkdir build
cd build
cmake ..
cmake --build .
```
3. **Créer le dossier build et compiler avec CMake**
```
./bin/TicTacToe
```
## Comment jouer 

- Le plateau affiche les cases numérotées de 1 à 9.
- Entrez le nom des joueurs et choisissez un symbole (X ou O).
- À votre tour, entrez le numéro de la case où vous voulez placer votre symbole.
- Le jeu continue jusqu'à ce qu'un joueur gagne ou que le plateau soit plein.

## Choix d’implémentation et organisation du code

- Player.hpp / Player.cpp : structure Player et fonction create_player pour gérer le nom et le symbole des joueurs.
- Game.hpp / Game.cpp : logique du plateau, vérification de victoire, gestion des tours, IA aléatoire améliorée pour bloquer les coups gagnants.
- main.cpp : menu principal, alternance des joueurs, affichage des tours et du plateau.
- Utilisation d’un tableau statique std::array<char, 9> pour le plateau pour simplifier l’affichage et les vérifications.

## Améliorations réalisées

- IA capable de bloquer un coup gagnant de l’adversaire.
- Validation des symboles pour empêcher les doublons entre joueurs.
- Gestion des entrées invalides (lettres, nombres hors intervalle, cases déjà occupées).

## Bilan et problèmes rencontrés

- Problème : permettre uniquement des symboles valides et empêcher les doublons.
- Solution : boucle de vérification dans create_player avec messages d’erreur clairs.

- Problème : gestion des entrées non numériques pour le choix de case.
- Solution : std::cin.fail() et std::cin.clear() avec std::cin.ignore() pour éviter les crashs.