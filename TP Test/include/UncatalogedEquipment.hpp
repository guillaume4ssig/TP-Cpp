#ifndef TP_CPP_UNCATALOGEDEQUIPMENT_HPP
#define TP_CPP_UNCATALOGEDEQUIPMENT_HPP
#include "Equipment.hpp"
#include <string>


class UncatalogedEquipment : public Equipment {
public:
    UncatalogedEquipment();
    UncatalogedEquipment(const std::string& equipmentId,
         const std::string& model,
         const std::string& site,
         const std::string& nextMaintenanceDate,
         int commissioningYear,
         double operatingHours,
         double failureRatePerYear,
         bool isUnderWarranty);
    UncatalogedEquipment(const UncatalogedEquipment& other);
    ~UncatalogedEquipment() override;

    std::string getType() const override;
    void printInfo() const override;
};


#endif //TP_CPP_UNCATALOGEDEQUIPMENT_HPP
