#include "../include/Pump.hpp"

#include <iostream>


Pump::Pump()
    : Equipment(), impellerCount(0) {
}

Pump::Pump(const std::string& equipmentId,
           const std::string& model,
           const std::string& site,
           const std::string& nextMaintenanceDate,
           int commissioningYear,
           double operatingHours,
           double failureRatePerYear,
           bool isUnderWarranty,
           int impellerCount)
    : Equipment(equipmentId, model, site, nextMaintenanceDate, commissioningYear,
                operatingHours, failureRatePerYear, isUnderWarranty),
      impellerCount(impellerCount) {
}

Pump::Pump(const Pump& other)
    : Equipment(other), impellerCount(other.impellerCount) {
}

Pump::~Pump() {
}

int Pump::getImpellerCount() const {
    return impellerCount;
}

void Pump::setImpellerCount(int impellerCount) {
    this->impellerCount = impellerCount;
}

std::string Pump::getType() const {
    return "Pump";
}

void Pump::printInfo() const {
    Equipment::printInfo();
    std::cout << "Impellers : " << impellerCount << std::endl;
}
