#ifndef TP_CPP_STEPGENERATOR_HPP
#define TP_CPP_STEPGENERATOR_HPP
#include "TimeSeriesGenerator.hpp"


class StepGenerator :public TimeSeriesGenerator {
public:
    StepGenerator();
    StepGenerator(int seed);
    ~StepGenerator() override;

    // Génération de la série temporelle
    std::vector<double> generateTimeSeries(int size) override;
};


#endif //TP_CPP_STEPGENERATOR_HPP
