#include "../include/TimeSeriesDataset.hpp"
#include <cmath>
#include <vector>
#include <algorithm>
#include <limits>

TimeSeriesDataset::TimeSeriesDataset()
    : znormalize(false), isTrain(true),
      maxLength(0), numberOfSamples(0) {
}

TimeSeriesDataset::TimeSeriesDataset(bool znormalize, bool isTrain)
    : znormalize(znormalize), isTrain(isTrain),
      maxLength(0), numberOfSamples(0) {
}

TimeSeriesDataset::~TimeSeriesDataset() {
}

// Normalisation Z
std::vector<double> TimeSeriesDataset::normalize(
    const std::vector<double>& serie) const {

    std::vector<double> resultat;

    if (serie.empty()) {
        return resultat;
    }

    // Calcul de la moyenne
    double moyenne = 0.0;

    for (double valeur : serie) {
        moyenne += valeur;
    }

    moyenne /= serie.size();

    // Calcul de l'écart-type
    double variance = 0.0;

    for (double valeur : serie) {
        variance += (valeur - moyenne) * (valeur - moyenne);
    }

    variance /= serie.size();

    double ecartType = sqrt(variance);

    // Normalisation
    for (double valeur : serie) {

        if (ecartType == 0.0) {
            resultat.push_back(0.0);
        }
        else {
            resultat.push_back((valeur - moyenne) / ecartType);
        }
    }

    return resultat;
}

// Ajouter une série au dataset
void TimeSeriesDataset::addSample(
    const std::vector<double>& serie, int label) {

    std::vector<double> nouvelleSerie = serie;

    // Normaliser si znormalize est true
    if (znormalize) {
        nouvelleSerie = normalize(serie);
    }

    // Ajouter les valeurs dans data
    for (double valeur : nouvelleSerie) {
        data.push_back(valeur);
    }

    // Ajouter le label
    labels.push_back(label);

    // Mettre à jour les informations
    maxLength = static_cast<int>(serie.size());
    numberOfSamples++;
}

// Getters
int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

int TimeSeriesDataset::getMaxLength() const {
    return maxLength;
}

bool TimeSeriesDataset::getIsTrain() const {
    return isTrain;
}

// Mesures de similarité
double TimeSeriesDataset::euclidean_distance(
    const std::vector<double>& x,
    const std::vector<double>& y) const {

    double somme = 0.0;

    for (std::size_t i = 0; i < x.size(); i++) {
        double difference = x[i] - y[i];
        somme += difference * difference;
    }

    return sqrt(somme);
}

// Dynamic Time Warping
double TimeSeriesDataset::dtw_distance(
    const std::vector<double>& x,
    const std::vector<double>& y) const {

    int n = static_cast<int>(x.size());
    int m = static_cast<int>(y.size());

    // Création de la matrice D
    std::vector<std::vector<double>> D(
        n + 1,
        std::vector<double>(m + 1, std::numeric_limits<double>::infinity())
    );

    // Initialisation
    D[0][0] = 0.0;

    // Parcours de la matrice
    for (int i = 1; i <= n; i++) {

        for (int j = 1; j <= m; j++) {

            // Différence au carré
            double d = (x[i - 1] - y[j - 1]) *
                       (x[i - 1] - y[j - 1]);

            // Minimum des trois possibilités
            double minimum = std::min({
                D[i - 1][j],     // Insertion
                D[i][j - 1],     // Suppression
                D[i - 1][j - 1]  // Déplacement
            });

            D[i][j] = d + minimum;
        }
    }

    return sqrt(D[n][m]);
}

std::vector<double> TimeSeriesDataset::getSample(int index) const {

    int debut = index * maxLength;

    return std::vector<double>(
        data.begin() + debut,
        data.begin() + debut + maxLength
    );
}

int TimeSeriesDataset::getLabel(int index) const {

    return labels[index];
}