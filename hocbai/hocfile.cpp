/*
file chia thành 2 loại tương ứng với 2 stream xử lý file
1. Nhị phân: ảnh, audio,..... binary stream
2. Văn bản: .txt, .data,...ơ. Text stream
Trong C++ sử dụng thư viện <fstream>:
-ifstream: chỉ đọc file
-ostream: chỉ ghi file
-fstream: cả đọc và ghi file (*)
Quy trình xử lý file luôn luôn có 3 bước
B1. Mở file : url cửa file , mode
Mode :
  -app(append): Chèn data vào cuối file
  -ate (at end): Đặt con trỏ chuột vào cuối file
  -in (input): Mở file để đọc
  -out (output): mmowr file để ghi
  -trunc (trucate): xóa tất cả data và mở
B2. Đọc/ghi dữ liệu
B3. Đóng file
*/
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;
int main()
{
    fstream data_file;
    string line;
    cout << "================READ FILE==============" << endl;
    // B1. Mở file
    data_file.open("data.txt", ios::in);
    // B2 Đọc file
    while (!data_file.eof())
    {
        // Đọc dữ liệu từng dòng gán vào biến line
        getline(data_file, line);
        // Tách dữ liệu trong dòng
        stringstream ss(line);
        string hoTen, lop, diemTB;
        if (getline(ss, hoTen, ';') && getline(ss, lop, ';') && getline(ss, diemTB) && stod(diemTB) >= 5)
        {
            cout << "Thông tin sinh viên :" << endl;
            cout << "Họ tên :" << hoTen << endl;
            cout << "Lớp :" << lop << endl;
            cout << "Điểm Trung Bình:" << diemTB << endl;
        }
    }
    // B3. Đóng file
    data_file.close();
    //===============GHI FILE====================
    cout << "======WRITE FILE=============" << endl;
    // B1. Mở file
    data_file.open("data.txt", ios::out | ios::app);
    // B2. Ghi file
    string newline = "Nguyễn Văn D;CNTT 20-04;10";
    data_file << "\n"
              << newline;
    // B3. Đóng file
    data_file.close();
    cout << "Ghi thành công" << endl;
    return 0;
}
