#include <iostream>

using namespace std;

int main()
{
    int customersSurveyed = 16500;
    double energyDrinkRate = 0.15;
    double citrusRate = 0.58;

    int energyDrinkCustomers = customersSurveyed * energyDrinkRate;
    int citrusCustomers = energyDrinkCustomers * citrusRate;

    cout << "So khach hang mua nuoc tang luc moi tuan: "
         << energyDrinkCustomers << endl;
    cout << "So khach hang thich nuoc tang luc vi cam: "
         << citrusCustomers << endl;

    return 0;
}
