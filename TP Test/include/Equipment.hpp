#ifndef TP_CPP_EQUIPMENT_HPP
#define TP_CPP_EQUIPMENT_HPP
#include <string>
#include <vector>
#include "Intervention.hpp"


class Equipment {
private:
    std::string equipmentId;
    std::string model;
    std::string site;
    std::string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    std::vector<Intervention> history;
public:
    // constructeurs vide, paramétré et de copie
    Equipment();
    Equipment(const std::string& equipmentId,
              const std::string& model,
              const std::string& site,
              const std::string& nextMaintenanceDate,
              int commissioningYear,
              double operatingHours,
              double failureRatePerYear,
              bool isUnderWarranty);
    Equipment(const Equipment& other);
    virtual ~Equipment();

    // getter et setter pour tous les attributs
    std::string getEquipmentId() const;
    void setEquipmentId(const std::string& equipmentId);

    std::string getModel() const;
    void setModel(const std::string& model);

    std::string getSite() const;
    void setSite(const std::string& site);

    std::string getNextMaintenanceDate() const;
    void setNextMaintenanceDate(const std::string& nextMaintenanceDate);

    int getCommissioningYear() const;
    void setCommissioningYear(int commissioningYear);

    double getOperatingHours() const;
    void setOperatingHours(double operatingHours);

    double getFailureRatePerYear() const;
    void setFailureRatePerYear(double failureRatePerYear);

    bool getIsUnderWarranty() const;
    void setIsUnderWarranty(bool isUnderWarranty);

    const std::vector<Intervention>& getHistory() const;
    void setHistory(const std::vector<Intervention>& history);

    // historique des interventions
    void addIntervention(const Intervention& inter);
    const Intervention& operator[](std::size_t index) const;
    Intervention& operator[](std::size_t index);
    double totalDowntime() const;
    const Intervention& lastIntervention() const;

    void inspect(const std::string& id) const;

    // surcharge de l'opérateur < qui compare deux équipements selon leur nextMaintenanceDate
    bool operator<(const Equipment& other) const;

    virtual std::string getType() const; // retourne le nom du type sous forme de string
    virtual void printInfo() const; // affichage
};


#endif //TP_CPP_EQUIPMENT_HPP
