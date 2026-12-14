/*
Bai 8: Co bao nhieu vat dung?
Moi vat dung nang 12.5 pound. Tinh so luong vat dung xep tren pallet.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double TRONG_LUONG_VAT = 12.5;

    double trongLuongPallet, tongTrongLuong;

    cout << "Nhap trong luong cua pallet rong (pound): ";
    cin >> trongLuongPallet;
    cout << "Nhap tong trong luong pallet khi da xep vat dung (pound): ";
    cin >> tongTrongLuong;

    double soVatDung = (tongTrongLuong - trongLuongPallet) / TRONG_LUONG_VAT;

    cout << fixed << setprecision(0);
    cout << "So luong vat dung duoc xep tren pallet la: " << soVatDung << endl;

    return 0;
}
