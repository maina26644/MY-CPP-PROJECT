#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    double amount;
    double totalSales = 0;

    ifstream file("sales.txt");

    if (!file)
    {
        cout << "Error opening sales.txt!" << endl;
        return 1;
    }

    while (file >> amount)
    {
        totalSales = totalSales + amount;
    }

    file.close();

    cout << "Total Sales for the Day: " << totalSales << endl;
    return 0;
}
