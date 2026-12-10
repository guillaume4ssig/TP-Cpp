#ifndef TP_CPP_CONVEYOR_HPP
#define TP_CPP_CONVEYOR_HPP

#include "Equipment.hpp"


class Conveyor : public Equipment {
private:
    int beltLengthM;
public:
    Conveyor();
    Conveyor(const std::string& equipmentId,
             const std::string& model,
             const std::string& site,
             const std::string& nextMaintenanceDate,
             int commissioningYear,
             double operatingHours,
             double failureRatePerYear,
             bool isUnderWarranty,
             int beltLengthM);
    Conveyor(const Conveyor& other);
    ~Conveyor() override;

    int getBeltLengthM() const;
    void setBeltLengthM(int beltLengthM);

    std::string getType() const override;
    void printInfo() const override;
};


#endif //TP_CPP_CONVEYOR_HPP
