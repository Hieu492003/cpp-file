/*
Bai 15: Thue bat dong san
Gia tri danh gia = 60% gia tri thuc cua tai san.
Thue tai san = $0.75 (75 cent) cho moi $100 cua gia tri danh gia.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double TI_LE_DANH_GIA = 0.60;
    const double THUE_MOI_100_DO = 0.75;

    double giaTriThuc;

    cout << "Nhap gia tri thuc cua tai san ($): ";
    cin >> giaTriThuc;

    double giaTriDanhGia = giaTriThuc * TI_LE_DANH_GIA;
    double thueTaiSan = (giaTriDanhGia / 100.0) * THUE_MOI_100_DO;

    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << giaTriDanhGia << endl;
    cout << "Thue tai san:     $" << thueTaiSan << endl;

    return 0;
}
