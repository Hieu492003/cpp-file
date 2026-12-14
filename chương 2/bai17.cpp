/*
Bai 17: Gia su toan
Hien thi hai so ngau nhien de thuc hien phep cong, dung lai cho hoc sinh tinh toan,
nhan phim Enter de xem dap an chinh xac.
*/
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int so1 = rand() % 900 + 100; // So ngau nhien tu 100 den 999
    int so2 = rand() % 900 + 100;
    int dapAn = so1 + so2;

    cout << "  " << setw(4) << so1 << endl;
    cout << "+ " << setw(4) << so2 << endl;
    cout << "------" << endl;

    cout << "\nNhan phim Enter de kiem tra dap an...";
    cin.get();

    cout << "\n  " << setw(4) << so1 << endl;
    cout << "+ " << setw(4) << so2 << endl;
    cout << "------" << endl;
    cout << "  " << setw(4) << dapAn << endl;

    return 0;
}
