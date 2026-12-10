#include "../include/Intervention.hpp"


Intervention::Intervention()
    : date(), technician(), durationHours(0.0), isCurative(false) {
}

Intervention::Intervention(std::string date, std::string technician,
                           double durationHours, bool isCurative)
    : date(date), technician(technician), durationHours(durationHours),
      isCurative(isCurative) {
}

Intervention::~Intervention() {
}

std::string Intervention::getDate() const {
    return date;
}

void Intervention::setDate(std::string date) {
    this->date = date;
}

std::string Intervention::getTechnician() const {
    return technician;
}

void Intervention::setTechnician(std::string technician) {
    this->technician = technician;
}

double Intervention::getDurationHours() const {
    return durationHours;
}

void Intervention::setDurationHours(double durationHours) {
    this->durationHours = durationHours;
}

bool Intervention::getIsCurative() const {
    return isCurative;
}

void Intervention::setIsCurative(bool isCurative) {
    this->isCurative = isCurative;
}

std::ostream& operator<<(std::ostream& os, const Intervention& intervention) {
    os << "[" << intervention.getDate() << "] "
       << intervention.getTechnician() << " - "
       << intervention.getDurationHours() << "h ("
       << (intervention.getIsCurative() ? "curative" : "preventive") << ")";
    return os;
}

bool Intervention::operator<(const Intervention& other) const {
    return date < other.date;
}
