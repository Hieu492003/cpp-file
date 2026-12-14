/*
Bai 10: Bao hiem bao nhieu?
Nen bao hiem it nhat 80% chi phi thay the cau truc toa nha.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double TI_LE_BAO_HIEM = 0.80;

    double chiPhiThayThe;

    cout << "Nhap chi phi thay the cua toa nha ($): ";
    cin >> chiPhiThayThe;

    double baoHiemToiThieu = chiPhiThayThe * TI_LE_BAO_HIEM;

    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua la: $" << baoHiemToiThieu << endl;

    return 0;
}
