/*
Bai 16: Thue tai san cong dan cao tuoi
Gia tri danh gia = 60% gia tri thuc.
Mien thue chu nha cao tuoi $5,000 (tru vao gia tri danh gia).
Cong dan cao tuoi duoc phep tra thue thanh 4 lan (hang quy).
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double TI_LE_DANH_GIA = 0.60;
    const double MIEN_THUE_CAO_TUOI = 5000.0;

    double giaTriThuc, thueSuatMoi100;

    cout << "Nhap gia tri thuc cua tai san ($): ";
    cin >> giaTriThuc;
    cout << "Nhap thue suat hien hanh cho moi $100 gia tri danh gia ($): ";
    cin >> thueSuatMoi100;

    double giaTriDanhGia = giaTriThuc * TI_LE_DANH_GIA;
    double giaTriChiuThue = (giaTriDanhGia > MIEN_THUE_CAO_TUOI) ? (giaTriDanhGia - MIEN_THUE_CAO_TUOI) : 0.0;
    double thueHangNam = (giaTriChiuThue / 100.0) * thueSuatMoi100;
    double thueHangQuy = thueHangNam / 4.0;

    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia:       $" << giaTriDanhGia << endl;
    cout << "Gia tri chiu thue:      $" << giaTriChiuThue << endl;
    cout << "Thue tai san hang nam:  $" << thueHangNam << endl;
    cout << "Hoa don thue hang quy:  $" << thueHangQuy << endl;

    return 0;
}
