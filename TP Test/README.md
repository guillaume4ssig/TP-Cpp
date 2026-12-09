# TP-Cpp

## `TP Test`

## Structure du projet

- `/include` : les en-têtes des classes
- `/src` : l'implémentation des classes et le programme principal
- `/Makefile` : compilation et exécution

## Compilation

```sh
make
```

Le binaire `tptest` est généré à la racine du projet.

## Exécution

```sh
make run
```

ou directement :

```sh
./tptest
```

## Nettoyage

```sh
make clean   # supprime le dossier build/
make fclean  # supprime build/ et le binaire tptest
make re      # reconstruit tout depuis zéro
```
