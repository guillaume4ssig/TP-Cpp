#ifndef TP_CPP_KNN_HPP
#define TP_CPP_KNN_HPP
#include "../include/TimeSeriesDataset.hpp"
#include <string>

class KNN {
private:
    int k;
    std::string similarity_measure;

public:
    KNN();
    KNN(int k, std::string similarity_measure);
    ~KNN();

    // Prédire le label d'une série
    int predict(const std::vector<double>& serie,
                const TimeSeriesDataset& trainDataset) const;

    // Calculer l'accuracy
    double evaluate(const TimeSeriesDataset& trainDataset,
                    const TimeSeriesDataset& testDataset) const;
};


#endif //TP_CPP_KNN_HPP
