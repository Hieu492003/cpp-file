#include <iostream>
using namespace std;
int main()
{
    // int là kiểu dữ liệu số nguyên, dùng để khai báo các biến có giá trị là số nguyên
    // double là kiểu dữ liệu số thực, dùng để khai báo các biến có giá trị là số thực
    // float là kiểu dữ liệu số thực, dùng để khai báo các biến có giá trị là số thực
    // char là kiểu dữ liệu ký tự, dùng để khai báo các biến có giá trị là ký tự
    // bool là kiểu dữ liệu logic, dùng để khai báo các biến có giá trị là true hoặc false
    // string là kiểu dữ liệu chuỗi, dùng để khai báo các biến có giá trị là chuỗi
    // khai báo biến a,b,c kiểu int
    // double doubleVar; // khai báo biến doubleVar kiểu double
    // float floatVar;   // khai báo biến floatVar kiểu float
    // char charVar;     // khai báo biến charVar kiểu char
    int age; // khai báo biến tuổi kiểu int
    cout << "\nNhap tuoi : ";
    cin >> age;                                 // lấy giá trị từ console gán cho age
    cout << "tuổi của bạn là :" << age << endl; // in ra tuổi của bạn
    return 0;
}