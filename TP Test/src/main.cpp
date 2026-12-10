#include <iostream>
#include <vector>

#include "../include/Compressor.hpp"
#include "../include/Conveyor.hpp"
#include "../include/Intervention.hpp"
#include "../include/Pump.hpp"
#include "../include/UncatalogedEquipment.hpp"

int main() {
    Intervention intervention("2026-03-14", "Martin", 1.0, false);
    Pump pump("eqp-0031", "KSB-220", "Atelier Nord", "2027-03-14",
              2019, 19200, 4, false, 2);
    pump.addIntervention(intervention);

    Compressor compressor("eqp-0012", "Atlas-C300", "Atelier Est",
                          "2027-09-20", 2018, 5000, 1, true, 4);
    Conveyor conveyor("eqp-0044", "Conv-A1", "Atelier Ouest",
                      "2028-02-05", 2017, 30000, 0.5, false, 12);
    UncatalogedEquipment unknown("eqp-0999", "N/A", "Atelier X",
                                 "2029-01-01", 2021, 100, 0.1, true);

    std::vector<Equipment*> equipment{&pump, &compressor, &conveyor, &unknown};
    for (const Equipment* item : equipment) {
        item->printInfo();
    }

    std::cout << "Intervention : " << intervention << '\n';
    std::cout << "Duree totale des interventions : "
              << pump.totalDowntime() << " h\n";

    return 0;
}
