// Le Duc Anh - MSV 2071020017
// Bai 6: Dieu chinh thanh phan lam banh
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Cong thuc goc cho 48 chiec banh
    const double DUONG = 1.5, BO = 1.0, BOT = 2.75;
    const double BANH_GOC = 48.0;

    int soBanh;
    cout << "Ban muon lam bao nhieu chiec banh? ";
    cin >> soBanh;

    if (cin.fail() || soBanh <= 0) {
        cout << "Loi: so banh phai la so nguyen duong!" << endl;
        return 1;
    }

    double tiLe = soBanh / BANH_GOC;

    cout << fixed << setprecision(2);
    cout << "Duong: " << DUONG * tiLe << " coc" << endl;
    cout << "Bo   : " << BO * tiLe << " coc" << endl;
    cout << "Bot  : " << BOT * tiLe << " coc" << endl;
    return 0;
}
