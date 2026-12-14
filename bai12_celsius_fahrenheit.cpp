// Le Duc Anh - MSV 2071020017
// Bai 12: Chuyen doi giua Celsius va Fahrenheit
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int chon;
    cout << "1. Doi do C sang do F" << endl;
    cout << "2. Doi do F sang do C" << endl;
    cout << "Lua chon cua ban: ";
    cin >> chon;

    if (cin.fail() || (chon != 1 && chon != 2)) {
        cout << "Loi: chi duoc chon 1 hoac 2!" << endl;
        return 1;
    }

    double nhietDo;
    cout << "Nhap nhiet do: ";
    cin >> nhietDo;
    if (cin.fail()) {
        cout << "Loi: nhiet do khong hop le!" << endl;
        return 1;
    }

    cout << fixed << setprecision(2);
    if (chon == 1) {
        double f = 9.0 / 5.0 * nhietDo + 32;
        cout << nhietDo << " do C = " << f << " do F" << endl;
    } else {
        double c = (nhietDo - 32) * 5.0 / 9.0;
        cout << nhietDo << " do F = " << c << " do C" << endl;
    }
    return 0;
}
