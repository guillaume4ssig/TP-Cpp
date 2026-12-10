#include "../include/Equipment.hpp"
#include <iostream>


Equipment::Equipment()
    : equipmentId(), model(), site(), nextMaintenanceDate(),
      commissioningYear(0), operatingHours(0.0), failureRatePerYear(0.0),
      isUnderWarranty(false), history() {
}

Equipment::Equipment(const std::string& equipmentId,
                     const std::string& model,
                     const std::string& site,
                     const std::string& nextMaintenanceDate,
                     int commissioningYear,
                     double operatingHours,
                     double failureRatePerYear,
                     bool isUnderWarranty)
    : equipmentId(equipmentId), model(model), site(site),
      nextMaintenanceDate(nextMaintenanceDate),
      commissioningYear(commissioningYear), operatingHours(operatingHours),
      failureRatePerYear(failureRatePerYear),
      isUnderWarranty(isUnderWarranty), history() {
}

Equipment::Equipment(const Equipment& other)
    : equipmentId(other.equipmentId), model(other.model), site(other.site),
      nextMaintenanceDate(other.nextMaintenanceDate),
      commissioningYear(other.commissioningYear),
      operatingHours(other.operatingHours),
      failureRatePerYear(other.failureRatePerYear),
      isUnderWarranty(other.isUnderWarranty), history(other.history) {
}

Equipment::~Equipment() {
}

std::string Equipment::getEquipmentId() const {
    return equipmentId;
}

void Equipment::setEquipmentId(const std::string& equipmentId) {
    this->equipmentId = equipmentId;
}

std::string Equipment::getModel() const {
    return model;
}

void Equipment::setModel(const std::string& model) {
    this->model = model;
}

std::string Equipment::getSite() const {
    return site;
}

void Equipment::setSite(const std::string& site) {
    this->site = site;
}

std::string Equipment::getNextMaintenanceDate() const {
    return nextMaintenanceDate;
}

void Equipment::setNextMaintenanceDate(const std::string& nextMaintenanceDate) {
    this->nextMaintenanceDate = nextMaintenanceDate;
}

int Equipment::getCommissioningYear() const {
    return commissioningYear;
}

void Equipment::setCommissioningYear(int commissioningYear) {
    this->commissioningYear = commissioningYear;
}

double Equipment::getOperatingHours() const {
    return operatingHours;
}

void Equipment::setOperatingHours(double operatingHours) {
    this->operatingHours = operatingHours;
}

double Equipment::getFailureRatePerYear() const {
    return failureRatePerYear;
}

void Equipment::setFailureRatePerYear(double failureRatePerYear) {
    this->failureRatePerYear = failureRatePerYear;
}

bool Equipment::getIsUnderWarranty() const {
    return isUnderWarranty;
}

void Equipment::setIsUnderWarranty(bool isUnderWarranty) {
    this->isUnderWarranty = isUnderWarranty;
}

const std::vector<Intervention>& Equipment::getHistory() const {
    return history;
}

void Equipment::setHistory(const std::vector<Intervention>& history) {
    this->history = history;
}

void Equipment::addIntervention(const Intervention& inter) {
    history.push_back(inter);
}

const Intervention& Equipment::operator[](std::size_t index) const {
    static const Intervention notFound;
    if (index >= history.size()) {
        std::cout << "Intervention " << index
                  << " introuvable (historique de taille " << history.size() << ")"
                  << std::endl;
        return notFound;
    }
    return history[index];
}

Intervention& Equipment::operator[](std::size_t index) {
    static Intervention notFound;
    if (index >= history.size()) {
        std::cout << "Intervention " << index
                  << " introuvable (historique de taille " << history.size() << ")"
                  << std::endl;
        return notFound;
    }
    return history[index];
}

double Equipment::totalDowntime() const {
    double total = 0.0;
    for (const Intervention& inter : history) {
        total += inter.getDurationHours();
    }
    return total;
}

const Intervention& Equipment::lastIntervention() const {
    static const Intervention none;
    if (history.empty()) {
        std::cout << "Aucune intervention dans l'historique" << std::endl;
        return none;
    }

    std::size_t latest = 0;
    for (std::size_t i = 1; i < history.size(); ++i) {
        if (history[latest] < history[i]) {
            latest = i;
        }
    }
    return history[latest];
}

void Equipment::inspect(const std::string& id) const {
    if (id != equipmentId) {
        std::cout << "Equipment " << id
                  << " introuvable (cet equipement est " << equipmentId << ")"
                  << std::endl;
        return;
    }

    std::cout << "Equipment " << equipmentId;
    if (isUnderWarranty) {
        std::cout << " is under warranty";
    } else {
        std::cout << " is not under warranty";
    }
    std::cout << std::endl;
}

bool Equipment::operator<(const Equipment& other) const {
    return nextMaintenanceDate < other.nextMaintenanceDate;
}

std::string Equipment::getType() const {
    return "Equipment";
}

void Equipment::printInfo() const {
    std::cout << getType() << ":" << std::endl;
    std::cout << "Equipment id : " << equipmentId << std::endl;
    std::cout << "Model : " << model << std::endl;
    std::cout << "Site : " << site << std::endl;
    std::cout << "Next maintenance : " << nextMaintenanceDate << std::endl;
    std::cout << "Commissioned in : " << commissioningYear << std::endl;
    std::cout << "Operating hours : " << operatingHours << " h" << std::endl;
    std::cout << "Failure rate : " << failureRatePerYear << " per year" << std::endl;
    std::cout << "This equipment is "
              << (isUnderWarranty ? "under warranty" : "out of warranty")
              << std::endl;
}
