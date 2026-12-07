/*
String - kiểu chuỗi: mảng lưu trữ
nhiều ký tự (char). Giá trị của
kiểu chuỗi phải đặt trong cặp giấu nháy kép. Ví dụ: "Hello world"
*/
// muốn sử dụng kiểu string thì phải sử dụng thư viện <string>
#include <string>
#include <iostream>
using namespace std;

int main()
{
    // khai báo biến và gán giá trị cho biến kiểu string
    string s1 = "xin chào các bạn";
    string s2("c++ là ngôn ngữ lập trình hướng đối tượng");
    string s3 = {'H', 'e', 'l', 'l', 'o', ' ', 'W', 'o', 'r', 'l', 'd'};
    return 0;
}