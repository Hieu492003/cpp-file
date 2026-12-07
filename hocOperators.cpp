#include <iostream>
using namespace std;

int main()
{
    // viết chương nhập vào lần lượt số tiền
    // mà giang kiếm được trong 2 ngày
    // tính số tiền trung bình mà giang kiếm được
    // mỗi ngày và in ra màn hình
    //======PHÂN TÍCH VẤN ĐỀ =================
    // INPUT: số tiền kiếm được trong 2 ngày
    // OUTPUT: số tiền trung bình kiếm được mỗi ngày
    // Process:
    // B1: khai báo biến: m1,m2,tb
    int m1, m2;
    double tb;
    // B2: nhập dữ liệu cho m1,m2
    cout << "nhập số tiền kiếm được trong ngày thứ nhất: ";
    cin >> m1;
    cout << "nhập số tiền kiếm được trong ngày thứ hai: ";
    cin >> m2;
    // B3: tính tb = (m1+m2)/2
    tb = (double)(m1 + m2) / 2;
    // B4: in ra màn hình tb
    cout << "số tiền trung bình kiếm được mỗi ngày là: " << tb << endl;
    return 0;
}