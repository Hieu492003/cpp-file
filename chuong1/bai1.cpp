/*Viết một chương trình lưu các số nguyên 50 và 100 trong các biến, và lưu tổng của
hai số này trong một biến có tên là total.
*/
#include <iostream>
using namespace std;
int main()
{
    /* Phân tích bài toán cần làm rõ
    input là gì?
    output là gì?
    process là gì?
    Input: 50,100;
    Output: tính tổng 2 số nguyên và gán cho biến total;
    process:
    B1: khai báo biến a,b,total kiểu int;
    B2: gắn giá trị 50 cho biến a và 100 cho biến b ;
    B3: tính tổng gán giá trị cho biến total;
    B4: in kết quả ra màn hình console;
    */
    //    B1: khai báo biến a,b,total kiểu int;
    int a, b, total; // khai báo biến a,b,total kiểu int;
    //   B2: gắn giá trị 50 cho biến a và 100 cho biến b ;
    a = 50;
    b = 100;
    // B3: tính tổng gán giá trị cho biến total;
    total = a + b;
    // B4: in kết quả ra màn hình console;
    cout << "Tổng của " << a << " và " << b << " là: " << total << endl;
}