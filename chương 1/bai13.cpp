#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double cost = 14.95;
    double profitRate = 0.35;
    double sellingPrice = cost / (1.0 - profitRate);

    cout << fixed << setprecision(2);
    cout << "Gia ban cua bo mach: $" << sellingPrice << endl;

    return 0;
}
