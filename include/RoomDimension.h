// RoomDimension.h

#ifndef ROOMDIMENSION_H
#define ROOMDIMENSION_H

#include "FeetInches.h"

class RoomDimension
{
private:
    FeetInches length;
    FeetInches width;

public:
    RoomDimension(const FeetInches& roomLength, const FeetInches& roomWidth);
    FeetInches getLength() const;
    FeetInches getWidth() const;
    double getArea() const;
};

#endif