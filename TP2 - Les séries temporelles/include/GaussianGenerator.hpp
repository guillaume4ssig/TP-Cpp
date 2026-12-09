#ifndef TP_CPP_GAUSSIANGENERATOR_HPP
#define TP_CPP_GAUSSIANGENERATOR_HPP
#include "TimeSeriesGenerator.hpp"


class GaussianGenerator :public TimeSeriesGenerator {
private:
    double moyenne;
    double ecartType;
public:
    GaussianGenerator();
    GaussianGenerator(int seed, double moyenne, double ecartType);
    ~GaussianGenerator() override;

    // Génération de la série temporelle
    std::vector<double> generateTimeSeries(int size) override;
};


#endif //TP_CPP_GAUSSIANGENERATOR_HPP
