#ifndef TP_CPP_TIMESERIESDATASET_HPP
#define TP_CPP_TIMESERIESDATASET_HPP
#include <vector>

class TimeSeriesDataset {
private:
    bool znormalize;
    bool isTrain;
    std::vector<double> data;
    std::vector<int> labels;
    int maxLength;
    int numberOfSamples;

public:
    TimeSeriesDataset();
    TimeSeriesDataset(bool znormalize, bool isTrain);
    ~TimeSeriesDataset();

    // Ajouter une série temporelle et son label
    void addSample(const std::vector<double>& serie, int label);

    // Normaliser une série
    std::vector<double> normalize(const std::vector<double>& serie) const;

    // Getters
    int getNumberOfSamples() const;
    int getMaxLength() const;
    bool getIsTrain() const;

    // Mesures de similarité
    double euclidean_distance(
    const std::vector<double>& x,
    const std::vector<double>& y
    ) const;

    // Dynamic Time Warping
    double dtw_distance(
    const std::vector<double>& x,
    const std::vector<double>& y
    ) const;

    std::vector<double> getSample(int index) const;
    int getLabel(int index) const;
};


#endif //TP_CPP_TIMESERIESDATASET_HPP
