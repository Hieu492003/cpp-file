/*
Bai 22: Tinh goc
Nhap mot goc theo don vi radians, hien thi sin, cos, tan (fixed-point, 4 chu so thap phan).
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double gocRadians;

    cout << "Nhap vao mot goc (don vi radians): ";
    cin >> gocRadians;

    cout << fixed << setprecision(4);
    cout << "sin(" << gocRadians << ") = " << sin(gocRadians) << endl;
    cout << "cos(" << gocRadians << ") = " << cos(gocRadians) << endl;
    cout << "tan(" << gocRadians << ") = " << tan(gocRadians) << endl;

    return 0;
}
