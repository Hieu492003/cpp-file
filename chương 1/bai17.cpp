#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int shares = 750;
    double pricePerShare = 35.0;
    double commissionRate = 0.02;

    double stockAmount = shares * pricePerShare;
    double commission = stockAmount * commissionRate;
    double totalPaid = stockAmount + commission;

    cout << fixed << setprecision(2);
    cout << "Tien thanh toan cho co phieu: $" << stockAmount << endl;
    cout << "Tien hoa hong: $" << commission << endl;
    cout << "Tong tien da thanh toan: $" << totalPaid << endl;

    return 0;
}
