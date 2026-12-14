/*
Bai 19: Thanh toan hang thang
Cong thuc: Payment = (Rate * (1 + Rate)^N) / ((1 + Rate)^N - 1) * L
Rate la lai suat hang thang = lai suat hang nam / 12.
*/
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double loanAmount, laiSuatNamPhanTram;
    int numberOfPayments;

    cout << "Nhap so tien khoan vay ($): ";
    cin >> loanAmount;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> laiSuatNamPhanTram;
    cout << "Nhap so lan thanh toan (thang): ";
    cin >> numberOfPayments;

    double laiSuatThangPhanTram = laiSuatNamPhanTram / 12.0;
    double rate = laiSuatThangPhanTram / 100.0;

    double factor = pow(1.0 + rate, numberOfPayments);
    double monthlyPayment = (rate * factor) / (factor - 1.0) * loanAmount;
    double amountPaidBack = monthlyPayment * numberOfPayments;
    double interestPaid = amountPaidBack - loanAmount;

    cout << "\n--- BAO CAO THANH TOAN KHOAN VAY ---" << endl;
    cout << fixed << setprecision(2);
    cout << left << setw(25) << "Loan Amount:" << "$" << right << setw(10) << loanAmount << endl;
    cout << left << setw(25) << "Monthly Interest Rate:" << right << setw(10) << laiSuatThangPhanTram << "%" << endl;
    cout << left << setw(25) << "Number of Payments:" << right << setw(11) << numberOfPayments << endl;
    cout << left << setw(25) << "Monthly Payment:" << "$" << right << setw(10) << monthlyPayment << endl;
    cout << left << setw(25) << "Amount Paid Back:" << "$" << right << setw(10) << amountPaidBack << endl;
    cout << left << setw(25) << "Interest Paid:" << "$" << right << setw(10) << interestPaid << endl;

    return 0;
}
