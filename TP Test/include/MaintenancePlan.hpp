#ifndef TP_CPP_MAINTENANCEPLAN_HPP
#define TP_CPP_MAINTENANCEPLAN_HPP
#include <cstddef>
#include <string>
#include <vector>
#include "Equipment.hpp"


class MaintenancePlan {
private:
    std::string name; // nom du plan
    static int MAX_EQUIPMENTS; // capacité max (partagée par tous les plans)
    std::vector<Equipment*> equipments; // parc suivi, trié par date de prochaine maintenance
    std::vector<Equipment*> equipmentsById; // même parc, trié par id (recherche binaire)

public:
    MaintenancePlan();
    MaintenancePlan(const std::string& name,
                    const std::vector<Equipment*>& equipments);
    MaintenancePlan(const MaintenancePlan& other);
    ~MaintenancePlan();

    std::string getName() const;
    void setName(const std::string& name);

    static int getMaxEquipments();
    static void setMaxEquipments(int maxEquipments);

    const std::vector<Equipment*>& getEquipments() const;
    std::size_t size() const;

    void listEquipments() const;
    bool addEquipment(Equipment* equipment);
    Equipment* searchEquipmentById(const std::string& id) const; // binary search O(log n)
    // void removeEquipmentById(const std::string& id);
    // double averageOperatingHoursByType(const std::string& type) const;
    // std::string dueBefore(const std::string& date) const;
};


#endif //TP_CPP_MAINTENANCEPLAN_HPP
