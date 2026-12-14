/*
Bai 9: Bao nhieu Calories?
1 tui co 30 chiec banh, gom 10 khau phan, 1 khau phan = 300 calories.
Nhap so luong banh da an va in ra tong so calories da tieu thu.
*/
#include <iostream>

using namespace std;

int main()
{
    const int SO_BANH_MOT_TUI = 30;
    const int SO_KHAU_PHAN = 10;
    const int CALORIES_MOT_KHAU_PHAN = 300;

    double caloriesMoiBanh = static_cast<double>(SO_KHAU_PHAN * CALORIES_MOT_KHAU_PHAN) / SO_BANH_MOT_TUI;
    int soBanhDaAn;

    cout << "Nhap so luong banh ma ban da an: ";
    cin >> soBanhDaAn;

    double tongCalories = soBanhDaAn * caloriesMoiBanh;

    cout << "Tong so calories ban da tieu thu la: " << tongCalories << " calories" << endl;

    return 0;
}
