#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
#include <math.h>
// 0: false
// #0 : true
using namespace std;
int main()
{
    /*int n = 100;
    cin >> n;
    if ((n % 2) == 0)
    {
        cout << "chẵn ! \n";
    }
    else
    {
        cout << "lẻ ! \n";
   }*/
    /*int n;
    cin >> n;
    if (n == 1)
    {
        cout << "chủ nhật ! \n";
    }
    else if (n == 2)
    {
        cout << "thứ 2 ! \n";
    }
    else if (n == 3)
    {
        cout << "thứ 3 ! \n";
    }
    else if (n == 4)
    {
        cout << "thứ 4 ! \n";
    }
    else if (n == 5)
    {
        cout << "thứ 5 ! \n";
    }
    else if (n == 6)
    {
        cout << "thứ 6 ! \n";
    }
    else if (n == 7)
    {
        cout << "thứ 7 ! \n";
    }
    else
    {
        cout << "không có ngày này ! \n";
    }*/
    // || là hoặc
    // && là và
    // ! là phủ định
    // == là bằng
    // != là khác
    /*int n;
    cin >> n;
    if ((n == 1) || (n == 3) || (n == 5) || (n == 7) || (n == 8) || (n == 10) || (n == 12))
    {
        cout << "tháng này có 31 ngày ! \n";
    }
    else if ((n == 4) || (n == 6) || (n == 9) || (n == 11))
    {
        cout << "tháng này có 30 ngày ! \n";
    }
    else if (n == 2)
    {
        cout << "tháng này có 28 hoặc 29 ngày ! \n";
    }
    else
    {
        cout << "không có tháng này ! \n";
    }*/
    int day;
    cin >> day;
    switch (day)
    {
    case 1:
        cout << "thứ 2" << endl;
        break;
    case 2:
        cout << "thứ 3" << endl;
        break;
    case 3:
        cout << "thứ 4" << endl;
        break;
    case 4:
        cout << "thứ 5" << endl;
        break;
    case 5:
        cout << "thứ 6" << endl;
        break;
    case 6:
        cout << "thứ 7" << endl;
        break;
    case 7:
        cout << "chủ nhật" << endl;
        break;
    default:
        cout << "không có ngày này" << endl;
    }
    return 0;
}