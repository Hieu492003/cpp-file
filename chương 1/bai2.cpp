/*
Phòng sale The East Coast của một công ty tạo ra 58 phần trăm của tổng doanh thu.
Dựa trên tỉ lệ phần trăm đó, viết một chương trình đoán xem Phòng sale The East
Coast này sẽ tạo ra con số là bao nhiêu nếu công ty có doanh thu là 8.6 triệu đô trong
năm nay.
*/
#include <iostream>
using namespace std;
int main()
{
    float totalRevenue = 8.6;                                                                          // khai báo biến totalRevenue kiểu float và gán giá trị 8.6
    float eastCoastPercentage = 58;                                                                    // khai báo biến eastCoastPercentage kiểu float và gán giá trị 58
    float eastCoastRevenue = (totalRevenue * eastCoastPercentage) / 100;                               // khai báo biến eastCoastRevenue kiểu float và gán giá trị doanh thu của Phòng sale The East Coast
    cout << "Doanh thu của Phòng sale The East Coast là: " << eastCoastRevenue << " triệu đô" << endl; // in ra doanh thu của Phòng sale The East Coast
    return 0;
}