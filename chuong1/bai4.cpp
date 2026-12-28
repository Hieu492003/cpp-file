#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double mealCost = 88.67;
    const double taxRate = 0.0675;
    const double tipRate = 0.20;

    double tax = mealCost * taxRate;
    double tip = (mealCost + tax) * tipRate;
    double total = mealCost + tax + tip;

    cout << fixed << setprecision(2);
    cout << "Chi phi bua an: $" << mealCost << endl;
    cout << "Tien thue: $" << tax << endl;
    cout << "Tien tip: $" << tip << endl;
    cout << "Tong hoa don: $" << total << endl;

    return 0;
}
