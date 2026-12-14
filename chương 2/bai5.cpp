/*
Bai 5: Ti le nam va nu
Nhap so luong nam va nu cua mot lop, hien thi ti le phan tram cua nam va nu.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int soNam, soNu;

    cout << "Nhap so luong hoc sinh nam: ";
    cin >> soNam;
    cout << "Nhap so luong hoc sinh nu: ";
    cin >> soNu;

    int tongSiSo = soNam + soNu;
    double tiLeNam = static_cast<double>(soNam) / tongSiSo * 100.0;
    double tiLeNu = static_cast<double>(soNu) / tongSiSo * 100.0;

    cout << fixed << setprecision(2);
    cout << "Ti le phan tram nam: " << tiLeNam << "%" << endl;
    cout << "Ti le phan tram nu: " << tiLeNu << "%" << endl;

    return 0;
}
