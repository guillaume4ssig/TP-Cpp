#include "../include/GaussianGenerator.hpp"
#include <iostream>
#include <cmath>
#include <cstdlib>

GaussianGenerator::GaussianGenerator()
    : TimeSeriesGenerator(), moyenne(0.0), ecartType(1.0) {
}

GaussianGenerator::GaussianGenerator(int seed, double moyenne, double ecartType)
    :TimeSeriesGenerator(seed), moyenne(moyenne), ecartType(ecartType)
{
}

GaussianGenerator::~GaussianGenerator() {
}

// Génération de la série temporelle
std::vector<double> GaussianGenerator::generateTimeSeries(int size) {

    std::vector<double> serie;

    for (int i = 0; i < size; i++) {

        double u1 = (double)rand() / RAND_MAX;
        double u2 = (double)rand() / RAND_MAX;

        // Éviter log(0)
        while (u1 == 0.0) {
            u1 = (double)rand() / RAND_MAX;
        }

        // Méthode de Box-Muller
        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * M_PI * u2);

        // Transformation selon la moyenne et l'écart type
        double value = moyenne + ecartType * z;

        serie.push_back(value);
    }

    return serie;
}
