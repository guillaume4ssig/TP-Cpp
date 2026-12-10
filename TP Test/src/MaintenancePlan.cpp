#include "../include/MaintenancePlan.hpp"

#include <algorithm>
#include <iostream>
#include <sstream>


int MaintenancePlan::MAX_EQUIPMENTS = 100;

MaintenancePlan::MaintenancePlan()
    : name(), equipments(), equipmentsById() {
}

MaintenancePlan::MaintenancePlan(const std::string& name,
                                 const std::vector<Equipment*>& equipments)
    : name(name), equipments(), equipmentsById() {
    for (Equipment* equipment : equipments) {
        addEquipment(equipment);
    }
}

MaintenancePlan::MaintenancePlan(const MaintenancePlan& other)
    : name(other.name), equipments(other.equipments),
      equipmentsById(other.equipmentsById) {
}

MaintenancePlan::~MaintenancePlan() {
    // Le plan ne possède pas les équipements : il ne les supprime pas.
}

std::string MaintenancePlan::getName() const {
    return name;
}

void MaintenancePlan::setName(const std::string& name) {
    this->name = name;
}

int MaintenancePlan::getMaxEquipments() {
    return MAX_EQUIPMENTS;
}

void MaintenancePlan::setMaxEquipments(int maxEquipments) {
    if (maxEquipments < 0) {
        std::cout << "Capacite invalide : " << maxEquipments << std::endl;
        return;
    }
    MAX_EQUIPMENTS = maxEquipments;
}

const std::vector<Equipment*>& MaintenancePlan::getEquipments() const {
    return equipments;
}

std::size_t MaintenancePlan::size() const {
    return equipments.size();
}

void MaintenancePlan::listEquipments() const {
    std::cout << "Plan de maintenance : " << name << std::endl;
    if (equipments.empty()) {
        std::cout << "Aucun equipement dans ce plan" << std::endl;
        return;
    }

    for (const Equipment* equipment : equipments) {
        equipment->printInfo();
        std::cout << std::endl;
    }
}

bool MaintenancePlan::addEquipment(Equipment* equipment) {
    if (equipment == nullptr) {
        std::cout << "Impossible d'ajouter un equipement nul" << std::endl;
        return false;
    }

    if (static_cast<int>(equipments.size()) >= MAX_EQUIPMENTS) {
        std::cout << "Plan complet : capacite maximale de " << MAX_EQUIPMENTS
                  << " equipements atteinte" << std::endl;
        return false;
    }

    if (searchEquipmentById(equipment->getEquipmentId()) != nullptr) {
        std::cout << "Equipment " << equipment->getEquipmentId()
                  << " deja present dans le plan" << std::endl;
        return false;
    }

    // Insertion triée par date de prochaine maintenance.
    std::vector<Equipment*>::iterator byDate = std::lower_bound(
        equipments.begin(), equipments.end(), equipment,
        [](Equipment* lhs, Equipment* rhs) { return *lhs < *rhs; });
    equipments.insert(byDate, equipment);

    // Insertion triée par id pour permettre la recherche binaire.
    std::vector<Equipment*>::iterator byId = std::lower_bound(
        equipmentsById.begin(), equipmentsById.end(),
        equipment->getEquipmentId(),
        [](Equipment* lhs, const std::string& id) {
            return lhs->getEquipmentId() < id;
        });
    equipmentsById.insert(byId, equipment);

    return true;
}

Equipment* MaintenancePlan::searchEquipmentById(const std::string& id) const {
    std::vector<Equipment*>::const_iterator it = std::lower_bound(
        equipmentsById.begin(), equipmentsById.end(), id,
        [](Equipment* lhs, const std::string& value) {
            return lhs->getEquipmentId() < value;
        });

    if (it != equipmentsById.end() && (*it)->getEquipmentId() == id) {
        return *it;
    }
    return nullptr;
}