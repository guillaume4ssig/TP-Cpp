#ifndef TP_CPP_INTERVENTION_HPP
#define TP_CPP_INTERVENTION_HPP
#include <ostream>
#include <string>


class Intervention {
private:
    std::string date;
    std::string technician;
    double durationHours;
    bool isCurative; // curative (true) ou preventive (false)
public:
    Intervention();
    Intervention(std::string date, std::string technician,
                double durationHours, bool isCurative);

    ~Intervention();

    std::string getDate() const;
    void setDate(std::string date);

    std::string getTechnician() const;
    void setTechnician(std::string technician);

    double getDurationHours() const;
    void setDurationHours(double durationHours);

    bool getIsCurative() const;
    void setIsCurative(bool isCurative);

    // surcharge de l'opérateur << pour que cout << intervention; affiche "[2026-03-14] Dupont - 2.5h (curative)"
    friend std::ostream& operator<<(std::ostream& os, const Intervention& intervention);

    // surcharge de l'opérateur < qui compare deux interventions selon leur date sans convertir les types
    bool operator<(const Intervention& other) const;

};


#endif //TP_CPP_INTERVENTION_HPP
