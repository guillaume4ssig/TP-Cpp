#ifndef TP_CPP_SINWAVEGENERATOR_HPP
#define TP_CPP_SINWAVEGENERATOR_HPP
#include "TimeSeriesGenerator.hpp"

class SinWaveGenerator :public TimeSeriesGenerator  {
private:
    double A;
    double w;
    double phi;
public:
    SinWaveGenerator();
    SinWaveGenerator(int seed, double A, double w, double phi);
    ~SinWaveGenerator() override;

    // Génération de la série temporelle
    std::vector<double> generateTimeSeries(int size) override;
};


#endif //TP_CPP_SINWAVEGENERATOR_HPP
