//RoomDimension.cpp

#include "RoomDimension.h"

RoomDimension::RoomDimension(const FeetInches& roomLength, const FeetInches& roomWidth)
    : length(roomLength), width(roomWidth){

    }

FeetInches RoomDimension::getLength() const
{
    return length;
}

FeetInches RoomDimension::getWidth() const
{
    return width;
}

double RoomDimension::getArea() const
{
    return length * width;
}
