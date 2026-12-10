#include "../include/UncatalogedEquipment.hpp"
#include <iostream>

UncatalogedEquipment::UncatalogedEquipment() {
}

UncatalogedEquipment::UncatalogedEquipment(const std::string& equipmentId,
           const std::string& model,
           const std::string& site,
           const std::string& nextMaintenanceDate,
           int commissioningYear,
           double operatingHours,
           double failureRatePerYear,
           bool isUnderWarranty)
    : Equipment(equipmentId, model, site, nextMaintenanceDate, commissioningYear,
                operatingHours, failureRatePerYear, isUnderWarranty) {
}

UncatalogedEquipment::UncatalogedEquipment(const UncatalogedEquipment& other)
    : Equipment(other) {
}

UncatalogedEquipment::~UncatalogedEquipment() {
}

std::string UncatalogedEquipment::getType() const {
    return "Unknown";
}

void UncatalogedEquipment::printInfo() const {
    Equipment::printInfo();
    std::cout << "Uncataloged Equipment" << std::endl;
}