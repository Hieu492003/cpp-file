// comment trên dòng
/*
comment trên nhiều dòng
*/
// sử dụng thư viện #include <tên>
#include <iostream>
using namespace std;
int main()
{
    // 1. nhập/xuất dữ liệu
    // cú pháp nhập: cin>>biến;
    // cú pháp xuất: cout<<"chuỗi"<<biến;
    // 2. biến (Variable) : Sử dụng để lưu trữ dữ liệu trong chương trình
    // hỗ trợ tính toán trong chương trình
    // cú pháp khai báo biến: kiểu_dữ_liệu tên_biến;
    // 3.quy tắc đặt tên biến:
    //  + không sử dụng ký tự đặc biệt
    //  + số không được đặt ở đầu tên biến
    //  + phân biệt chữ hoa và chữ thường
    //  + tên biến là Unique (không trùng nhau)
    int number = 10;       // khai báo biến number kiểu int và gán giá trị 10 Integer - số nguyên
    float PI = 3.14;       // khai báo biến pi kiểu float và gán giá trị 3.14 Float - số thực
    bool isStudent = true; // khai báo biến isStudent kiểu bool và gán giá trị true Boolean - đúng hoặc sai, luận lý
    char bloodType = 'A';  // khai báo biến BloodType kiểu char và gán giá trị 'A' Character - ký tự
    // cout << "number =" << number << endl;       // in ra giá trị của biến number
    // cout << "PI =" << PI << endl;               // in ra giá trị của biến PI
    // cout << "isStudent =" << isStudent << endl; // in ra giá trị của biến isStudent
    // cout << "Nhóm máu =" << bloodType << endl;  // in ra giá trị của biến bloodType
    // 4. toán tử số học (math operators)
    int a = 5, b = 3;
    cout << "a + b = " << a + b << endl;  // in ra tổng của a và b
    cout << "a - b = " << a - b << endl;  // in ra hiệu của a và b
    cout << "a * b = " << a * b << endl;  // in ra tích của a và b
    cout << "a / b = " << a / b << endl;  // in ra thương của a và b
    cout << "a \% b = " << a % b << endl; // in ra phần dư của a và b
    return 0;
}