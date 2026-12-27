// Họ tên: Khoàng Trung Hiếu  MSSV: 2071020070  Lớp: CNTT20-04
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{

    const double GIO_TOI_DA = 84;     // số giờ tối đa trong 1 tuần
    const int LOI_TOI_DA = 50;        // số lần báo lỗi tối đa
    const int NGUONG_BAO_TRI = 5;     // từ 5 lần lỗi thì cần bảo trì
    const double NGUONG_IT_DUNG = 10; // dưới 10 giờ là ít dùng

    // 1. Nhập ngưỡng H, sai thì nhập lại
    double H;
    while (true)
    {
        cout << "Nhập ngưỡng tải cao H (20 - 80): ";
        cin >> H;
        if (cin.eof())
            return 1; // hết dữ liệu nhập
        if (!cin.fail() && cin.peek() == '\n' && H >= 20 && H <= 80)
            break;
        cin.clear();            // xóa trạng thái lỗi của cin
        cin.ignore(1000, '\n'); // bỏ phần nhập sai
        cout << "Giá trị không hợp lệ!\n";
    }

    // 2. Mở tệp
    ifstream fin("sudung.txt");
    if (!fin)
    {
        cout << "Không mở được tệp sudung.txt\n";
        return 1;
    }
    ofstream fout("ketqua.txt");
    if (!fout)
    {
        cout << "Không tạo được tệp ketqua.txt\n";
        return 1;
    }
    cout << fixed;
    fout << fixed;

    // 3. Khởi tạo biến thống kê
    int hopLe = 0, dongLoi = 0, tongLoi = 0;
    int demBaoTri = 0, demTaiCao = 0, demItDung = 0, demBinhThuong = 0;
    double tongGio = 0, gioMax = 0, gioMin = 0;
    string mayMax, mayMin;

    // 4. Đọc từng dòng
    string dong;
    while (getline(fin, dong))
    {
        istringstream ss(dong);
        string ma, du, trangThai;
        double gio;
        int soLoi;

        if (!(ss >> ma))
        { // không đọc được mã
            fout << "LỖI\n";
            dongLoi++;
            continue;
        }
        // thiếu trường, sai kiểu, thừa trường hoặc ngoài miền
        if (!(ss >> gio >> soLoi) || (ss >> du) || gio < 0 || gio > GIO_TOI_DA || soLoi < 0 || soLoi > LOI_TOI_DA)
        {
            fout << ma << " LỖI\n";
            dongLoi++;
            continue; // bỏ qua dòng lỗi, đọc dòng tiếp
        }

        double tyLe = gio / GIO_TOI_DA * 100;

        // xét trạng thái theo thứ tự ưu tiên
        if (soLoi >= NGUONG_BAO_TRI)
        {
            trangThai = "Cần bảo trì";
            demBaoTri++;
        }
        else if (gio >= H)
        {
            trangThai = "Tải cao";
            demTaiCao++;
        }
        else if (gio < NGUONG_IT_DUNG)
        {
            trangThai = "Ít dùng";
            demItDung++;
        }
        else
        {
            trangThai = "Bình thường";
            demBinhThuong++;
        }

        fout << ma << " " << setprecision(1) << gio << " " << tyLe << "% " << trangThai << "\n";

        // cập nhật thống kê; dòng hợp lệ đầu tiên làm mốc max/min
        hopLe++;
        tongGio += gio;
        tongLoi += soLoi;
        if (hopLe == 1 || gio > gioMax)
        {
            gioMax = gio;
            mayMax = ma;
        }
        if (hopLe == 1 || gio < gioMin)
        {
            gioMin = gio;
            mayMin = ma;
        }
    }

    // 5. Tạo nội dung thống kê rồi in ra màn hình và ghi tệp
    ostringstream tk;
    tk << fixed;
    tk << "Số dòng hợp lệ: " << hopLe << "\n";
    tk << "Số dòng lỗi: " << dongLoi << "\n";
    if (hopLe == 0)
    {
        tk << "Không có dòng hợp lệ để thống kê.\n";
    }
    else
    {
        tk << "Tổng giờ: " << setprecision(1) << tongGio << "\n";
        tk << "Trung bình giờ mỗi máy: " << setprecision(2) << tongGio / hopLe << "\n";
        tk << "Tổng số lần báo lỗi: " << tongLoi << "\n";
        tk << "Máy dùng nhiều nhất: " << mayMax << " (" << setprecision(1) << gioMax << " giờ)\n";
        tk << "Máy dùng ít nhất: " << mayMin << " (" << gioMin << " giờ)\n";
        tk << "Cần bảo trì: " << demBaoTri << "\n";
        tk << "Tải cao: " << demTaiCao << "\n";
        tk << "Ít dùng: " << demItDung << "\n";
        tk << "Bình thường: " << demBinhThuong << "\n";
    }
    cout << tk.str();
    fout << tk.str();
    return 0;
}