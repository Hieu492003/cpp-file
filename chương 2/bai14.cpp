/*
Bai 14: Thue ban hang theo thang
Nhap thang, nam va tong so tien thu duoc tai may tinh tien (T).
Thue tieu bang = 4%, thue quan = 2%, tong thue = 6%.
S = T / 1.06
*/
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    const double THUE_SUAT_TIEU_BANG = 0.04;
    const double THUE_SUAT_QUAN = 0.02;

    string thang;
    int nam;
    double tongThu;

    cout << "Nhap thang: ";
    getline(cin, thang);
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc ($): ";
    cin >> tongThu;

    double doanhThu = tongThu / 1.06;
    double thueQuan = doanhThu * THUE_SUAT_QUAN;
    double thueTieuBang = doanhThu * THUE_SUAT_TIEU_BANG;
    double tongThue = thueQuan + thueTieuBang;

    cout << fixed << setprecision(2);
    cout << "\nMonth: " << thang << " " << nam << endl;
    cout << "----------------------------" << endl;
    cout << left << setw(20) << "Total Collected:" << "$ " << right << setw(9) << tongThu << endl;
    cout << left << setw(20) << "Sales:" << "$ " << right << setw(9) << doanhThu << endl;
    cout << left << setw(20) << "County Sales Tax:" << "$ " << right << setw(9) << thueQuan << endl;
    cout << left << setw(20) << "State Sales Tax:" << "$ " << right << setw(9) << thueTieuBang << endl;
    cout << left << setw(20) << "Total Sales Tax:" << "$ " << right << setw(9) << tongThue << endl;

    return 0;
}
