/*
Thuế bán hàng

Viết một chương trình tính tổng thuế bán hàng trên một giỏ hàng 95 đô.
Thuế tiểu bang là 4%, thuế quận là 2%.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double GIA_HANG = 95.0;
    const double THUE_TIEU_BANG = 0.04;
    const double THUE_QUAN = 0.02;

    double tienThueTieuBang = GIA_HANG * THUE_TIEU_BANG;
    double tienThueQuan = GIA_HANG * THUE_QUAN;
    double tongThue = tienThueTieuBang + tienThueQuan;
    double tongTien = GIA_HANG + tongThue;

    cout << fixed << setprecision(2);
    cout << "Gia hang: $" << GIA_HANG << endl;
    cout << "Thue tieu bang: $" << tienThueTieuBang << endl;
    cout << "Thue quan: $" << tienThueQuan << endl;
    cout << "Tong thue: $" << tongThue << endl;
    cout << "Tong tien phai tra: $" << tongTien << endl;

    return 0;
}
