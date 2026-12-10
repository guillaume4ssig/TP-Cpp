#ifndef TP_CPP_PUMP_HPP
#define TP_CPP_PUMP_HPP

#include "Equipment.hpp"


class Pump : public Equipment {
private:
    int impellerCount;
public:
    Pump();
    Pump(const std::string& equipmentId,
         const std::string& model,
         const std::string& site,
         const std::string& nextMaintenanceDate,
         int commissioningYear,
         double operatingHours,
         double failureRatePerYear,
         bool isUnderWarranty,
         int impellerCount);
    Pump(const Pump& other);
    ~Pump() override;

    int getImpellerCount() const;
    void setImpellerCount(int impellerCount);

    std::string getType() const override;
    void printInfo() const override;
};


#endif //TP_CPP_PUMP_HPP
