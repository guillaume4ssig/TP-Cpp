#include "../include/KNN.hpp"
#include <algorithm>
#include <vector>
#include <utility>

KNN::KNN()
    : k(1), similarity_measure("euclidean") {
}

KNN::KNN(int k, std::string similarity_measure)
    : k(k), similarity_measure(similarity_measure) {
}

KNN::~KNN() {
}

// Prédiction du label
int KNN::predict(
    const std::vector<double>& serie,
    const TimeSeriesDataset& trainDataset) const {

    int n = trainDataset.getNumberOfSamples();

    // Stocker les distances et les labels
    std::vector<std::pair<double, int>> voisins;

    for (int i = 0; i < n; i++) {

        std::vector<double> sample = trainDataset.getSample(i);

        double distance;

        if (similarity_measure == "euclidean") {
            distance = trainDataset.euclidean_distance(serie, sample);
        }
        else {
            distance = trainDataset.dtw_distance(serie, sample);
        }

        voisins.push_back({distance, trainDataset.getLabel(i)});
    }

    // Trier les voisins par distance croissante
    std::sort(voisins.begin(), voisins.end());

    // Vote majoritaire parmi les k plus proches voisins
    int meilleurLabel = voisins[0].second;
    int meilleurNombre = 0;

    for (int i = 0; i < k; i++) {

        int label = voisins[i].second;
        int nombre = 0;

        for (int j = 0; j < k; j++) {
            if (voisins[j].second == label) {
                nombre++;
            }
        }

        if (nombre > meilleurNombre) {
            meilleurNombre = nombre;
            meilleurLabel = label;
        }
    }

    return meilleurLabel;
}

// Calcul de l'accuracy
double KNN::evaluate(
    const TimeSeriesDataset& trainDataset,
    const TimeSeriesDataset& testDataset) const {

    int nombreCorrect = 0;
    int n = testDataset.getNumberOfSamples();

    // Parcourir les séries de test
    for (int i = 0; i < n; i++) {

        std::vector<double> serie = testDataset.getSample(i);

        // Prédire le label
        int prediction = predict(serie, trainDataset);

        // Comparer avec le vrai label
        if (prediction == testDataset.getLabel(i)) {
            nombreCorrect++;
        }
    }

    // Calcul de l'accuracy
    return static_cast<double>(nombreCorrect) / n;
}
