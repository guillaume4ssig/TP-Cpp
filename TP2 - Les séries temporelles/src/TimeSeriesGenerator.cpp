#include "../include/TimeSeriesGenerator.hpp"

#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator() {
    seed = 42;
}

TimeSeriesGenerator::TimeSeriesGenerator(int s) {
    seed = s;
}

TimeSeriesGenerator::~TimeSeriesGenerator() {
}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double> &serie) {
    for (double valeur : serie) {
        std::cout << valeur << " ";
    }
    std::cout << std::endl;
}
