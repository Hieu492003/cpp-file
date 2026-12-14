/*
Bai 7: Rap chieu phim
Rap giu lai 20% tong doanh thu, chuyen 80% cho nha phan phoi.
Ve nguoi lon: $10, ve tre em: $6.
*/
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    const double GIA_VE_NGUOI_LON = 10.0;
    const double GIA_VE_TRE_EM = 6.0;
    const double TI_LE_RAP_GIU = 0.20;

    string tenPhim;
    int veNguoiLon, veTreEm;

    cout << "Nhap ten phim: ";
    getline(cin, tenPhim);
    cout << "Nhap so ve nguoi lon da ban: ";
    cin >> veNguoiLon;
    cout << "Nhap so ve tre em da ban: ";
    cin >> veTreEm;

    double tongDoanhThu = veNguoiLon * GIA_VE_NGUOI_LON + veTreEm * GIA_VE_TRE_EM;
    double tienPhongVe = tongDoanhThu * TI_LE_RAP_GIU;
    double tienNhaPhanPhoi = tongDoanhThu - tienPhongVe;

    cout << fixed << setprecision(2);
    cout << "\n--- BAO CAO DOANH THU ---" << endl;
    cout << left << setw(30) << "Ten phim:" << tenPhim << endl;
    cout << left << setw(30) << "So ve nguoi lon:" << veNguoiLon << endl;
    cout << left << setw(30) << "So ve tre em:" << veTreEm << endl;
    cout << left << setw(30) << "Tong doanh thu:" << "$" << right << setw(10) << tongDoanhThu << endl;
    cout << left << setw(30) << "Tien cho phong ve (20%):" << "$" << right << setw(10) << tienPhongVe << endl;
    cout << left << setw(30) << "Tien cho nha phan phoi:" << "$" << right << setw(10) << tienNhaPhanPhoi << endl;

    return 0;
}
