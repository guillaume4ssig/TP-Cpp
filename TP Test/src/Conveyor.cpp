#include "../include/Conveyor.hpp"
#include <iostream>


Conveyor::Conveyor()
    : Equipment(), beltLengthM(0) {
}

Conveyor::Conveyor(const std::string& equipmentId,
                   const std::string& model,
                   const std::string& site,
                   const std::string& nextMaintenanceDate,
                   int commissioningYear,
                   double operatingHours,
                   double failureRatePerYear,
                   bool isUnderWarranty,
                   int beltLengthM)
    : Equipment(equipmentId, model, site, nextMaintenanceDate, commissioningYear,
                operatingHours, failureRatePerYear, isUnderWarranty),
      beltLengthM(beltLengthM) {
}

Conveyor::Conveyor(const Conveyor& other)
    : Equipment(other), beltLengthM(other.beltLengthM) {
}

Conveyor::~Conveyor() {
}

int Conveyor::getBeltLengthM() const {
    return beltLengthM;
}

void Conveyor::setBeltLengthM(int beltLengthM) {
    this->beltLengthM = beltLengthM;
}

std::string Conveyor::getType() const {
    return "Conveyor";
}

void Conveyor::printInfo() const {
    Equipment::printInfo();
    std::cout << "Belt length : " << beltLengthM << " m" << std::endl;
}
