/*
Bai 1: So dam tren moi Gallon (Bat buoc)
Tinh muc tieu thu xang cua o to (so dam di duoc tren moi gallon xang).
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double soGallon, soDam;

    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> soGallon;
    cout << "Nhap so dam xe co the di khi do day xang: ";
    cin >> soDam;

    double damTrenGallon = soDam / soGallon;

    cout << fixed << setprecision(2);
    cout << "So dam co the lai di tren moi gallon xang la: " << damTrenGallon << " dam/gallon" << endl;

    return 0;
}
