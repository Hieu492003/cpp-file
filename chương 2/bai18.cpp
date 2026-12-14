/*
Bai 18: Lai suat kiem duoc
Cong thuc: Amount = Principal * (1 + Rate / T)^T
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double principal, laiSuatPhanTram;
    int soLanLaiGop;

    cout << "Nhap so tien goc (Principal) ($): ";
    cin >> principal;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> laiSuatPhanTram;
    cout << "Nhap so lan tinh lai gop trong mot nam (T): ";
    cin >> soLanLaiGop;

    double rate = laiSuatPhanTram / 100.0;
    double amount = principal * pow(1.0 + rate / soLanLaiGop, soLanLaiGop);
    double interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\n--- BAO CAO TAI KHOAN TIET KIEM ---" << endl;
    cout << left << setw(22) << "Interest Rate:" << right << setw(9) << laiSuatPhanTram << "%" << endl;
    cout << left << setw(22) << "Times Compounded:" << right << setw(10) << soLanLaiGop << endl;
    cout << left << setw(22) << "Principal:" << "$" << right << setw(9) << principal << endl;
    cout << left << setw(22) << "Interest:" << "$" << right << setw(9) << interest << endl;
    cout << left << setw(22) << "Amount in Savings:" << "$" << right << setw(9) << amount << endl;

    return 0;
}
