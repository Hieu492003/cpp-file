/*
Bai 12: Celsius to Fahrenheit (Bat buoc)
Chuyen doi nhiet do tu Celsius sang Fahrenheit: F = (9/5) * C + 32.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double celsius, fahrenheit;

    cout << "Nhap nhiet do theo do Celsius (C): ";
    cin >> celsius;

    fahrenheit = (9.0 / 5.0) * celsius + 32.0;

    cout << fixed << setprecision(2);
    cout << celsius << " do C tuong duong voi " << fahrenheit << " do F" << endl;

    return 0;
}
