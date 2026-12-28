#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double payPerPeriod = 2200.0;
    int payPeriodsPerYear = 26;
    double annualPay = payPerPeriod * payPeriodsPerYear;

    cout << fixed << setprecision(2);
    cout << "Tong thanh toan hang nam: $" << annualPay << endl;

    return 0;
}
