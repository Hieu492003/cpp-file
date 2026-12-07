#include <iostream>
using namespace std;

int main()
{
    // double a = 2147483647;  // MAX của int
    // double b = -2147483648; // MIN của int
    // cout << a + 1 << endl;
    // nếu tràn giá trị của kiểu dữ liệu thì máy tính sẽ xử lý đối với kiểu số
    // MAX +1 = MIN
    // MIN - 1 = MAX
    double d = 5;  // giá trị
    double e = d;  // gán giá trị của biến
    e = d + 1 - 4; // gán biểu thức toán học cho biến
    double f, g, h, j;
    f = g = h = j = 20; // gán giá trị cho nhiều biến cùng lúc
    // cout << "\n F=" << f << endl;
    cout << d + e << " = " << g << endl;

    return 0;
}