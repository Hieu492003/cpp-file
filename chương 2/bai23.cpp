/*
Bai 23: Chuong trinh giao dich chung khoan
Joe mua 1000 co phieu gia $45.50, hoa hong 2%.
Joe ban 1000 co phieu gia $56.90, hoa hong 2%.
Hien thi cac chi tiet giao dich va loi nhuan.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const int SO_CO_PHIEU = 1000;
    const double GIA_MUA = 45.50;
    const double GIA_BAN = 56.90;
    const double TI_LE_HOA_HONG = 0.02;

    double tienMua = SO_CO_PHIEU * GIA_MUA;
    double hoaHongMua = tienMua * TI_LE_HOA_HONG;

    double tienBan = SO_CO_PHIEU * GIA_BAN;
    double hoaHongBan = tienBan * TI_LE_HOA_HONG;

    double loiNhuan = (tienBan - hoaHongBan) - (tienMua + hoaHongMua);

    cout << fixed << setprecision(2);
    cout << "So tien Joe da tra de mua co phieu:           $" << tienMua << endl;
    cout << "Hoa hong Joe tra cho moi gioi khi mua:         $" << hoaHongMua << endl;
    cout << "So tien Joe co duoc khi ban co phieu:          $" << tienBan << endl;
    cout << "Hoa hong Joe tra cho moi gioi khi ban:         $" << hoaHongBan << endl;
    cout << "Loi nhuan Joe kiem duoc:                       $" << loiNhuan << endl;

    return 0;
}
