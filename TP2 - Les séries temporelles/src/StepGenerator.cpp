#include "../include/StepGenerator.hpp"
#include <cstdlib>

StepGenerator::StepGenerator()
    : TimeSeriesGenerator() {
}

StepGenerator::StepGenerator(int seed)
    : TimeSeriesGenerator(seed) {
}

StepGenerator::~StepGenerator() {
}

// Génération de la série temporelle
std::vector<double> StepGenerator::generateTimeSeries(int size) {

    std::vector<double> serie;

    if (size <= 0) {
        return serie;
    }

    // Première valeur toujours égale à 0
    serie.push_back(0);

    for (int i = 1; i < size; i++) {

        // Tirage aléatoire entre 0 et 1
        int choix = rand() % 2;

        if (choix == 0) {
            // Nouvelle valeur aléatoire entre 0 et 100
            int nouvelleValeur = rand() % 101;
            serie.push_back(nouvelleValeur);
        }
        else {
            // On conserve la valeur précédente
            serie.push_back(serie[i - 1]);
        }
    }

    return serie;
}