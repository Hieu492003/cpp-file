#include <iostream>

using namespace std;

int main()
{
    double tankGallons = 20.0;
    double cityMpg = 23.5;
    double highwayMpg = 28.9;

    double cityDistance = tankGallons * cityMpg;
    double highwayDistance = tankGallons * highwayMpg;

    cout << "Quang duong khi lai xe trong thanh pho: " << cityDistance << " dặm" << endl;
    cout << "Quang duong khi lai xe tren duong cao toc: " << highwayDistance << " dặm" << endl;

    return 0;
}
