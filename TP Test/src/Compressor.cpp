#include "../include/Compressor.hpp"
#include <iostream>


Compressor::Compressor()
    : Equipment(), stageCount(0) {
}

Compressor::Compressor(const std::string& equipmentId,
                       const std::string& model,
                       const std::string& site,
                       const std::string& nextMaintenanceDate,
                       int commissioningYear,
                       double operatingHours,
                       double failureRatePerYear,
                       bool isUnderWarranty,
                       int stageCount)
    : Equipment(equipmentId, model, site, nextMaintenanceDate, commissioningYear,
                operatingHours, failureRatePerYear, isUnderWarranty),
      stageCount(stageCount) {
}

Compressor::Compressor(const Compressor& other)
    : Equipment(other), stageCount(other.stageCount) {
}

Compressor::~Compressor() {
}

int Compressor::getStageCount() const {
    return stageCount;
}

void Compressor::setStageCount(int stageCount) {
    this->stageCount = stageCount;
}

std::string Compressor::getType() const {
    return "Compressor";
}

void Compressor::printInfo() const {
    Equipment::printInfo();
    std::cout << "Stages : " << stageCount << std::endl;
}
