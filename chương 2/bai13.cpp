/*
Bai 13: Currency
Chuyen doi U.S. dollar sang Japanese yen va euros.
Dung hang so YEN_PER_DOLLAR va EUROS_PER_DOLLAR.
Dinh dang fixed-point, 2 chu so thap phan, luon hien thi dau cham thap phan.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;

    double dollars;

    cout << "Nhap so tien U.S. Dollar ($): ";
    cin >> dollars;

    double yen = dollars * YEN_PER_DOLLAR;
    double euros = dollars * EUROS_PER_DOLLAR;

    cout << fixed << showpoint << setprecision(2);
    cout << "$" << dollars << " tuong duong voi:" << endl;
    cout << "- " << yen << " Yen Nhat" << endl;
    cout << "- " << euros << " Euros" << endl;

    return 0;
}
