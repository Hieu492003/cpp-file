/*
Bai 2: Vi tri ngoi tren san van dong
Ghe hang A: $15, hang B: $12, hang C: $9.
Hien thi tong doanh thu dinh dang fixed-point, 2 chu so thap phan, luon hien thi dau cham thap phan.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double GIA_HANG_A = 15.0;
    const double GIA_HANG_B = 12.0;
    const double GIA_HANG_C = 9.0;

    int veA, veB, veC;

    cout << "Nhap so luong ve hang A ($15): ";
    cin >> veA;
    cout << "Nhap so luong ve hang B ($12): ";
    cin >> veB;
    cout << "Nhap so luong ve hang C ($9): ";
    cin >> veC;

    double tongTien = veA * GIA_HANG_A + veB * GIA_HANG_B + veC * GIA_HANG_C;

    cout << fixed << showpoint << setprecision(2);
    cout << "Tong so tien thu duoc tu cac ve ban ra: $" << tongTien << endl;

    return 0;
}
