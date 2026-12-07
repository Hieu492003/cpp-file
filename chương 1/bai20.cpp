#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    const double coveragePerGallon = 340.0;
    const double fenceHeight = 6.0;
    const double fenceLength = 100.0;
    const int coats = 2;

    double fenceArea = fenceHeight * fenceLength;
    double paintArea = fenceArea * coats;
    int gallonsNeeded = ceil(paintArea / coveragePerGallon);

    cout << "So gallon son can thiet: " << gallonsNeeded << endl;

    return 0;
}
