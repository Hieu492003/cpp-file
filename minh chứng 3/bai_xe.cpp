#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// Doc mot dong chi co mot so nguyen; cho phep khoang trang quanh so.

int main()
{
    int chon;
    cout << "<=====Menu bài xe =====>" << endl;
    cout << "1. Tính tiền phí gửi xe" << endl;
    cout << "2. Xem bảng giá" << endl;
    cout << "0. Thoát" << endl;
    cout << "Nhập lựa chọn" << endl;
    if (!(cin >> chon) || cin.peek() != '\n')
    {
        cout << "LỰA CHỌN KHÔNG HỢP LỆ" << endl;
    }
    switch (chon)
    {
    case 1:
    {
        int h;
        cout << "Nhập số giờ gửi (0-24)" << endl;
        if (!(cin >> chon) || cin.peek() != '\n' || h < 0 || h > 24)
        {
            cout << "Lỗi : số giờ không hợp lệ" << endl;
        }
        else
        {
            long tongPhi = 0;
            if (h <= 3)
            {
                tongPhi = h * 5000;
            }
            else
            {
                tongPhi = 15000 + (h - 3) * 4000;
            }
            cout << "Tổng Phí :" << tongPhi << endl;
        }
    }
    break;
    case 2:
        cout << "Bảng giá :" << endl;
        cout << "-3 giờ đầu : 5.000d/giờ" << endl;
        cout << "-Sau 4 giờ thu : 4.000d/giờ" << endl;
        break;
    case 0:
        cout << "Kết thúc chương trình" << endl;
        break;
    default:
        cout << "Lựa chọn không hợp lệ" << endl;
        break;
    }
}
