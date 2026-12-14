/*
Bai 6: Dieu chinh cac thanh phan (Bat buoc)
Cong thuc 48 chiec banh: 1.5 coc duong, 1 coc bo, 2.75 coc bot.
Nhap so luong banh muon lam va hien thi luong thanh phan can thiet.
*/
#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const double DUONG_CHUAN = 1.5;
    const double BO_CHUAN = 1.0;
    const double BOT_CHUAN = 2.75;
    const double SO_BANH_CHUAN = 48.0;

    int soBanhMuonLam;

    cout << "Nhap so luong chiec banh ban muon lam: ";
    cin >> soBanhMuonLam;

    double tiLe = soBanhMuonLam / SO_BANH_CHUAN;
    double duongCan = DUONG_CHUAN * tiLe;
    double boCan = BO_CHUAN * tiLe;
    double botCan = BOT_CHUAN * tiLe;

    cout << fixed << setprecision(2);
    cout << "De lam " << soBanhMuonLam << " chiec banh, ban can:" << endl;
    cout << "- Duong: " << duongCan << " coc" << endl;
    cout << "- Bo:    " << boCan << " coc" << endl;
    cout << "- Bot:   " << botCan << " coc" << endl;

    return 0;
}
