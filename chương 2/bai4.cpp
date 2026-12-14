/*
Bai 4: Luong mua trung binh
Nhap ten va luong mua (inches) cua 3 thang, tinh va hien thi luong mua trung binh.
*/
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    string thang1, thang2, thang3;
    double mua1, mua2, mua3;

    cout << "Nhap ten thang thu 1: ";
    getline(cin, thang1);
    cout << "Nhap luong mua thang " << thang1 << " (inches): ";
    cin >> mua1;
    cin.ignore();

    cout << "Nhap ten thang thu 2: ";
    getline(cin, thang2);
    cout << "Nhap luong mua thang " << thang2 << " (inches): ";
    cin >> mua2;
    cin.ignore();

    cout << "Nhap ten thang thu 3: ";
    getline(cin, thang3);
    cout << "Nhap luong mua thang " << thang3 << " (inches): ";
    cin >> mua3;

    double trungBinh = (mua1 + mua2 + mua3) / 3.0;

    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " << thang1 << ", " << thang2
         << ", va " << thang3 << " la " << trungBinh << " inches." << endl;

    return 0;
}
