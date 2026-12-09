#include "../include/SinWaveGenerator.hpp"
#include <cmath>

SinWaveGenerator::SinWaveGenerator()
    : TimeSeriesGenerator(), A(1.0), w(1.0), phi(0.0) {
}

SinWaveGenerator::SinWaveGenerator(int seed, double A, double w, double phi)
    : TimeSeriesGenerator(seed), A(A), w(w), phi(phi) {
}

SinWaveGenerator::~SinWaveGenerator() {
}

// Génération de la série temporelle
std::vector<double> SinWaveGenerator::generateTimeSeries(int size) {

    std::vector<double> serie;

    for (int x = 0; x < size; x++) {

        double valeur = A * sin(w * x + phi);

        serie.push_back(valeur);
    }

    return serie;
}