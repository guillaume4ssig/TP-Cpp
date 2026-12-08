# TP-Cpp

## `TP1 - Pokemon Trading Card Game` : simulation simplifiée d'un jeu de cartes Pokémon.

## Structure du projet

- `/include` : les en-têtes des classes (`Card`, `PokemonCard`, `EnergyCard`, `TrainerCard`, `Player`)
- `/src` : l'implémentation des classes et le programme principal
- `/Makefile` : compilation et exécution

## Compilation

```sh
make
```

Le binaire `pokemon` est généré à la racine du projet.

## Exécution

```sh
make run
```

ou directement :

```sh
./pokemon
```

## Nettoyage

```sh
make clean   # supprime le dossier build/
make fclean  # supprime build/ et le binaire pokemon
make re      # reconstruit tout depuis zéro
```
