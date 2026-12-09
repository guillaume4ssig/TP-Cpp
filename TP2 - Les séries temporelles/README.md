# TP-Cpp

## `TP2 - Les séries temporelles` : génération et classification de séries temporelles.

## Structure du projet

- `/include` : les en-têtes des classes (`TimeSeriesGenerator`, `GaussianGenerator`, `SinWaveGenerator`, `StepGenerator`, `TimeSeriesDataset`, `KNN`)
- `/src` : l'implémentation des classes et le programme principal
- `/Makefile` : compilation et exécution

## Compilation

```sh
make
```

Le binaire `timeSeries` est généré à la racine du projet.

## Exécution

```sh
make run
```

ou directement :

```sh
./timeSeries
```

## Nettoyage

```sh
make clean   # supprime le dossier build/
make fclean  # supprime build/ et le binaire timeSeries
make re      # reconstruit tout depuis zéro
```
