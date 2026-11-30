// RoomCarpet.cpp
#include "RoomCarpet.h"

RoomCarpet::RoomCarpet(const RoomDimension* room, double price)
    : dimensions(room), costPerSquareFoot(price){

    }

double RoomCarpet::getCostPerSquareFoot() const
{
    return costPerSquareFoot;
}

double RoomCarpet::getTotalCost() const
{
    if (dimensions == nullptr)
    {
        return 0.0;
    }
    return dimensions->getArea() * costPerSquareFoot;
}