#include "../include/GaussianGenerator.hpp"
#include "../include/KNN.hpp"
#include "../include/SinWaveGenerator.hpp"
#include "../include/StepGenerator.hpp"
#include "../include/TimeSeriesDataset.hpp"

#include <iostream>
#include <vector>

using namespace std;

int main() {

    TimeSeriesDataset trainData(false, true), testData(false, false);

    GaussianGenerator gsg;
    SinWaveGenerator swg;
    StepGenerator stg;

    // Dataset d'entraînement : deux séries par classe
    vector<double> gaussian1 = gsg.generateTimeSeries(11);
    trainData.addSample(gaussian1, 0);
    vector<double> gaussian2 = gsg.generateTimeSeries(11);
    trainData.addSample(gaussian2, 0);

    vector<double> sin1 = swg.generateTimeSeries(11);
    trainData.addSample(sin1, 1);
    vector<double> sin2 = swg.generateTimeSeries(11);
    trainData.addSample(sin2, 1);

    vector<double> step1 = stg.generateTimeSeries(11);
    trainData.addSample(step1, 2);
    vector<double> step2 = stg.generateTimeSeries(11);
    trainData.addSample(step2, 2);

    // Dataset de test : une série par classe, avec son vrai label
    testData.addSample(gsg.generateTimeSeries(11), 0);
    testData.addSample(swg.generateTimeSeries(11), 1);
    testData.addSample(stg.generateTimeSeries(11), 2);

    KNN knn_1(1, "dtw");
    cout << "KNN (k=1, DTW)             : "
         << knn_1.evaluate(trainData, testData) << endl;

    KNN knn_2(2, "euclidean");
    cout << "KNN (k=2, euclidienne)     : "
         << knn_2.evaluate(trainData, testData) << endl;

    KNN knn_3(3, "euclidean");
    cout << "KNN (k=3, euclidienne)     : "
         << knn_3.evaluate(trainData, testData) << endl;

    return 0;
}
