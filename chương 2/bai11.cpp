/*
Bai 11: Chi phi o to (Bat buoc)
Nhap chi phi hang thang cho: khoan vay, bao hiem, xang, dau, lop, bao duong.
Hien thi tong chi phi hang thang va tong chi phi hang nam.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double khoanVay, baoHiem, xang, dau, lop, baoDuong;

    cout << "Nhap chi phi hang thang cho thanh toan khoan vay ($): ";
    cin >> khoanVay;
    cout << "Nhap chi phi hang thang cho bao hiem ($): ";
    cin >> baoHiem;
    cout << "Nhap chi phi hang thang cho xang ($): ";
    cin >> xang;
    cout << "Nhap chi phi hang thang cho dau ($): ";
    cin >> dau;
    cout << "Nhap chi phi hang thang cho lop ($): ";
    cin >> lop;
    cout << "Nhap chi phi hang thang cho bao duong ($): ";
    cin >> baoDuong;

    double tongHangThang = khoanVay + baoHiem + xang + dau + lop + baoDuong;
    double tongHangNam = tongHangThang * 12.0;

    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << tongHangThang << endl;
    cout << "Tong chi phi hang nam:   $" << tongHangNam << endl;

    return 0;
}
