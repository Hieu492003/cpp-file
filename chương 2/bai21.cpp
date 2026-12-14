/*
Bai 21: Bao nhieu chiec Pizza?
Moi nguoi tham du an khoang 4 mieng cat.
Nhap so nguoi tham du va duong kinh pizza, tinh so luong pizza can mua.
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    const double PI = 3.14159;
    const double DIEN_TICH_MOI_MIENG = 14.125;
    const int SO_MIENG_MOI_NGUOI = 4;

    int soNguoi;
    double duongKinh;

    cout << "Nhap so luong nguoi tham du bua tiec: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh loai pizza se mua (inches): ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2.0;
    double dienTichPizza = PI * pow(banKinh, 2);
    double soMiengMoiPizza = dienTichPizza / DIEN_TICH_MOI_MIENG;

    int tongSoMiengCan = soNguoi * SO_MIENG_MOI_NGUOI;
    double soPizzaChinhXac = tongSoMiengCan / soMiengMoiPizza;
    int soPizzaCanMua = static_cast<int>(ceil(soPizzaChinhXac));

    cout << fixed << setprecision(1);
    cout << "Moi chiec pizza cat duoc khoang: " << soMiengMoiPizza << " mieng" << endl;
    cout << "So luong pizza can mua la: " << soPizzaCanMua << " chiec" << endl;

    return 0;
}
