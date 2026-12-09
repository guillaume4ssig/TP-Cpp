#ifndef TP_CPP_TIMESERIESGENERATOR_HPP
#define TP_CPP_TIMESERIESGENERATOR_HPP
#include <vector>


class TimeSeriesGenerator {
private:
    int seed;

public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int seed);
    virtual ~TimeSeriesGenerator();

    virtual std::vector<double> generateTimeSeries (int size) = 0;
    static void printTimeSeries(const std::vector<double> &serie);
};


#endif //TP_CPP_TIMESERIESGENERATOR_HPP
