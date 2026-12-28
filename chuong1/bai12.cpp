#include <iostream>

using namespace std;

int main()
{
    const double squareFeetPerAcre = 43560.0;
    double tractSquareFeet = 391876.0;
    double acres = tractSquareFeet / squareFeetPerAcre;

    cout << "So mẫu dat: " << acres << endl;

    return 0;
}
