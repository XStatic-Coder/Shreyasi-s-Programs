#include <iostream>
#include <string>
using namespace std;

int getNumAccidents(string reg)
{
    int x;

    cout << "Enter the number of accidents in the " << reg << " region: ";
    cin >> x;

    bool valid = false;

    while (valid == false)
    {
        if (x < 0)
        {
            cout << reg << "'s accident number cannot be negative. Enter again." << endl;
            cin >> x;
        }
        else
        {
            valid = true;
        }
    }

    return x;
}

void findLowest(int north, int south, int east, int west, int central)
{
    int lowest = north;
    string region = "North";

    if (south < lowest)
    {
        lowest = south;
        region = "South";
    }

    if (east < lowest)
    {
        lowest = east;
        region = "East";
    }

    if (west < lowest)
    {
        lowest = west;
        region = "West";
    }

    if (central < lowest)
    {
        lowest = central;
        region = "Central";
    }

    cout << "\nThe safest driving region is " << region
         << " with " << lowest << " accidents." << endl;
}

int main()
{
    int north, south, east, west, central;

    north = getNumAccidents("North");
    south = getNumAccidents("South");
    east = getNumAccidents("East");
    west = getNumAccidents("West");
    central = getNumAccidents("Central");

    findLowest(north, south, east, west, central);

    return 0;
}