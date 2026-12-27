
#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int main()
{
    /*
    Vòng lập trong lập trình để thực hiện các câu lệnh lập theo điều kiện. có 3 loại vòng lập
    1. for: biết trước số lần lập
    2. while: lập theo điều kiện
    3. do-while: thực hiện 1 lần sau đó mới kiểm tra điều kiện
    */
    /*int sum = 0;
    for (int i = 1; i <= 5; i++)
    {
        sum = sum + i;
    }
    cout << sum << endl;*/
    // int sum = 0;
    // int i = 1;
    // while (i <= 5)
    // {
    //     sum = sum + i;
    //     i++;
    // }
    // cout << sum << endl;
    // 3. do-while: giống while nhưng luôn luôn chạy khối lệnh 1 lần sau đó mới kiểm tra điều kiện
    // int sum = 0, i = 1;
    // do
    // {
    //     sum = sum + 1;
    //     i++;
    // } while (i <= 5);
    // cout << sum;
    // 4. Vòng lập vô hạn
    // for (; true;)
    // {
    //     cout << "vòng lập vô hạn với for" << endl;
    // }
    // while (true)
    // {
    //     cout << "Đây là vòng lập vô hạn với while" << endl;
    // }
    // do
    // {
    //     cout << "đây là vòng lập vô hạn với do-while" << endl;
    // } while (true);
    // Bài tập : in ra màn hình 5 điều bác Hồ dậy 3000 lần
    // string dieubacday =
    //     "1. Yêu tổ quốc, yêu đồng bào\n"
    //     "2. Học tập tốt, lao động tốt\n"
    //     "3. Đoàn kết tốt, kỷ luật tốt\n"
    //     "4. Giữ gìn vệ sinh thật tốt\n"
    //     "5. Khiêm tốn, thật thà, dũng cảm";
    // for (int i = 1; i <= 3000; i++)
    // {
    //     cout << "----Lần:" << i << endl;
    //     cout << dieubacday << endl;
    // }
    // 5. Từ khóa sử dụng trong vòng lập
    // 5.1 break
    // for (int i = 1; i <= 5; i++)
    // {
    //     if (i == 3)
    //         break; // thoát khỏi vòng lập
    //     cout << i << "\n";
    // }
    // 5.2 continue: bỏ qua và tiếp tục lập
    // for (int i = 1; i <= 5; i++)
    // {
    //     if (i == 3)
    //         continue;
    //     cout << i << "\n";
    // }
    // 6. Vòng lặp lồng nhau
    // for (int i = 0; i < 5; i++)
    // {
    //     for (int i = 0; i < 5; i++)
    //     {
    //         cout << "X";
    //     }
    //     cout << "\n";
    // }
    // VÍ DỤ: BÀI 4 CHƯƠNG 4
    // Ban đầu :5
    // Bước nhảy: +5
    // Điều kiện: <= 30
    // for (int i = 5; i <= 30; i = i + 5)
    // {
    //     cout << i << "phút:" << i * 3.6 << "calo" << endl;
    // }

    return 0;
}