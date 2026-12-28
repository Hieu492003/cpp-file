#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double item1 = 15.59, item2 = 24.59, item3 = 6.59;
    double item4 = 12.59, item5 = 3.59;

    double subtotal = item1 + item2 + item3 + item4 + item5;
    double tax = subtotal * 0.07;
    double total = subtotal + tax;

    cout << fixed << setprecision(2);
    cout << "Gia mon 1: $" << item1 << endl;
    cout << "Gia mon 2: $" << item2 << endl;
    cout << "Gia mon 3: $" << item3 << endl;
    cout << "Gia mon 4: $" << item4 << endl;
    cout << "Gia mon 5: $" << item5 << endl;
    cout << "Tong tam tinh: $" << subtotal << endl;
    cout << "Tien thue: $" << tax << endl;
    cout << "Tong phai tra: $" << total << endl;

    return 0;
}
