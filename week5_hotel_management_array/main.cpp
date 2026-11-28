#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // 1D array: weekly revenue
    double revenue[7];
    double totalRevenue = 0.0;

    cout << "========== WEEKLY REVENUE ==========\n";
    for (int day = 0; day < 7; day++) {
        cout << "Enter revenue for day " << day + 1 << ": ";
        cin >> revenue[day];
        totalRevenue += revenue[day];
    }

    cout << "Total weekly revenue: " << totalRevenue << "\n";
    cout << "Average daily revenue: " << totalRevenue / 7.0 << "\n";

    // 2D array: one branch, 5 floors, 10 rooms per floor
    int occupancy[5][10];
    cout << "\nEnter room occupancy: 1 = occupied, 0 = vacant.\n";
5
    for (int floor = 0; floor < 5; floor++) {
        cout << "\nFloor " << floor + 1 << ":\n";
        for (int room = 0; room < 10; room++) {
            int value;
            do {
                cout << "Room " << room + 1 << ": ";
                cin >> value;q
                if (value != 0 && value != 1)
                    cout << "Please enter only 0 or 1.\n";
            } while (value != 0 && value != 1);
            occupancy[floor][room] = value;
        }
    }

    cout << "\n========== OCCUPANCY PER FLOOR ==========\n";
    for (int floor = 0; floor < 5; floor++) {
        int occupied = 0;
        for (int room = 0; room < 10; room++)
            occupied += occupancy[floor][room];

        cout << "Floor " << floor + 1
             << ": Occupied = " << occupied
             << ", Vacant = " << 10 - occupied << "\n";
    }

    // 3D array: 3 branches, 5 floors, 10 rooms; randomly assign 0 or 1
    int chain[3][5][10];
    int totalOccupied = 0;
    srand(static_cast<unsigned int>(time(0)));

    for (int branch = 0; branch < 3; branch++) {
        for (int floor = 0; floor < 5; floor++) {
            for (int room = 0; room < 10; room++) {
                chain[branch][floor][room] = rand() % 2;
                totalOccupied += chain[branch][floor][room];
            }
        }
    }

    cout << "\nTotal occupied rooms across all 3 branches: "
         << totalOccupied << "\n";
    return 0;
}
