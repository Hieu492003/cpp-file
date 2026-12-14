/*
Bai 24: Trong nho
Cong thuc: V = (R - 2E) / S
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double chieuDaiHang, khoangTrongCumCuoi, khoangCachDayLeo;

    cout << "Nhap chieu dai cua hang (R, tinh bang feet): ";
    cin >> chieuDaiHang;
    cout << "Nhap khoang khong gian cua mot cum cuoi tru (E, tinh bang feet): ";
    cin >> khoangTrongCumCuoi;
    cout << "Nhap khoang cach giua cac day leo (S, tinh bang feet): ";
    cin >> khoangCachDayLeo;

    double soNho = (chieuDaiHang - 2.0 * khoangTrongCumCuoi) / khoangCachDayLeo;

    cout << "So luong cay nho phu hop trong hang la: " << static_cast<int>(soNho) << " cay" << endl;

    return 0;
}
