/*
Bai 3: Diem trung binh cua bai kiem tra (Bat buoc)
Nhap diem 5 bai kiem tra, tinh trung binh va hien thi dinh dang fixed-point, 1 chu so thap phan.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double diem1, diem2, diem3, diem4, diem5;

    cout << "Nhap diem bai kiem tra thu 1: ";
    cin >> diem1;
    cout << "Nhap diem bai kiem tra thu 2: ";
    cin >> diem2;
    cout << "Nhap diem bai kiem tra thu 3: ";
    cin >> diem3;
    cout << "Nhap diem bai kiem tra thu 4: ";
    cin >> diem4;
    cout << "Nhap diem bai kiem tra thu 5: ";
    cin >> diem5;

    double trungBinh = (diem1 + diem2 + diem3 + diem4 + diem5) / 5.0;

    cout << fixed << setprecision(1);
    cout << "Diem trung binh cua 5 bai kiem tra la: " << trungBinh << endl;

    return 0;
}
