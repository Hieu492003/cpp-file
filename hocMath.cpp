#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int main()
{
    cout << "|-1|=" << abs(-1) << endl;                 // giá trị tuyệt đối
    cout << "cbrt(1000)=" << cbrt(1000) << endl;        // căn bậc 3
    cout << "ceil(1.1)=" << ceil(1.1) << endl;          // làm tròn lên
    cout << "ceil(1.9)=" << ceil(1.9) << endl;          // làm tròn lên
    cout << "round(1.8)=" << round(1.8) << endl;        // làm tròn gần nhất
    cout << "round(1.4)=" << round(1.4) << endl;        // làm tròn gần nhất
    cout << "floor(1.2)=" << floor(1.2) << endl;        // làm tròn xuống
    cout << "floor(1.8)=" << floor(1.8) << endl;        // làm tròn xuống
    cout << "fmin(2.2,5.1)=" << fmin(2.2, 5.1) << endl; // tìm giá trị nhỏ nhất
    cout << "fmax(2.2,5.1)=" << fmax(2.2, 5.1) << endl; // tìm giá trị lớn nhất
    cout << "pow(2,3)=" << pow(2, 3) << endl;           // lũy thừa 2^3
    cout << "sqrt(9)=" << sqrt(9) << endl;              // căn bậc 2
    return 0;
}