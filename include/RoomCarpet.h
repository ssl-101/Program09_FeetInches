#ifndef ROOMCARPET_H
#define ROOMCARPET_H

#include "RoomDimension.h"

class RoomCarpet
{
private:
    const RoomDimension* dimensions; // pointer (aggregation)
    double costPerSquareFoot;

public:
    RoomCarpet(const RoomDimension* room, double price);
    double getCostPerSquareFoot() const;
    double getTotalCost() const;
};

#endif
