/*
Bai 20: Pizza Pi
Tinh so luong mieng cat cua mot chiec pizza co duong kinh nhap tu ban phim.
Dien tich moi mieng cat = 14.125 inches. Hien thi fixed-point, 1 chu so thap phan.
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    const double PI = 3.14159;
    const double DIEN_TICH_MOI_MIENG = 14.125;

    double duongKinh;

    cout << "Nhap duong kinh cua chiec pizza (inches): ";
    cin >> duongKinh;

    double banKinh = duongKinh / 2.0;
    double dienTichPizza = PI * pow(banKinh, 2);
    double soMiengCat = dienTichPizza / DIEN_TICH_MOI_MIENG;

    cout << fixed << setprecision(1);
    cout << "So luong mieng cat nen duoc thuc hien: " << soMiengCat << " mieng" << endl;

    return 0;
}
