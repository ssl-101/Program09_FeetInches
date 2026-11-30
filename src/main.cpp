#include <iostream>
#include "FeetInches.h"
#include "RoomDimension.h"
#include "RoomCarpet.h"

using namespace std;

int main()
{
    //constructor and independent objects test
    FeetInches original(5,6);
    FeetInches copied(original);
    copied.setFeet(8);
    copied.setInches(0);

    cout << "Copy constructor check:" << endl;
    cout << "Original: " << original << endl;
    cout << "Copied (modified): " << copied << endl << endl;

    // test of * oportator 
    FeetInches testLen(5,6);
    FeetInches testWid(4,3);
    double directArea = testLen * testWid;
    cout << "Direct operator* test (" << testLen << " * "
         << testWid << ") : " << directArea << " sq ft" << endl <<endl;
    
    // Get room dimensions and carpet cost from user

    int lenFeet = 0;
    int lenInches = 0;
    int widFeet = 0;
    int widInches = 0;
    double pricePerSqFt = 0.0;

    cout << "Enter room length ( feet and inches): ";
    cin >> lenFeet >> lenInches;

    cout << "Enter room width (feet and inches): ";
    cin >> widFeet >> widInches;

    cout << " enter carpet cost per square foot: ";
    cin >> pricePerSqFt;

    // input validation

    if (lenFeet < 0 || lenInches < 0 || widFeet < 0 || widInches < 0)
    {
        cout << "Error: Length and width values can not be negative." << endl;
        return 1;
    }

    if( pricePerSqFt <= 0.0)
    {
        cout << "Error: Carpet cost per square foot must be greater than 0. " << endl;
        return 1;
    }

    // FeetInches objects
    FeetInches roomLength(lenFeet, lenInches);
    FeetInches roomWidth(widFeet, widInches);

    // create Room Dimension(composition) and RoomCarpet(aggregation)
    RoomDimension room(roomLength, roomWidth);
    RoomCarpet carpet(&room, pricePerSqFt);

    // results display
    cout << "\n--- Carpet Estimate ---" << endl;
    cout << "Length: " << room.getLength() << endl;
    cout << "Width: " << room.getWidth() << endl;
    cout << "Area: " << room.getArea() << " sq ft" << endl;
    cout << "Price per sq ft: $" << carpet.getCostPerSquareFoot() << endl;
    cout << "Total cost: $" << carpet.getTotalCost() << endl;

    return 0;
}