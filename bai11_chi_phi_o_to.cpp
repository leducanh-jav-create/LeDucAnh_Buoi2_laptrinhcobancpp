// Le Duc Anh - MSV 2071020017
// Bai 11: Chi phi o to hang thang va hang nam
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int SO_KHOAN = 6;
    const string TEN[SO_KHOAN] = {"khoan vay", "bao hiem", "xang",
                                  "dau", "lop", "bao duong"};
    double chiPhi, tongThang = 0;

    for (int i = 0; i < SO_KHOAN; i++) {
        cout << "Chi phi " << TEN[i] << " moi thang (USD): ";
        cin >> chiPhi;
        if (cin.fail() || chiPhi < 0) {
            cout << "Loi: chi phi khong hop le!" << endl;
            return 1;
        }
        tongThang += chiPhi;
    }

    double tongNam = tongThang * 12;

    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: " << tongThang << " USD" << endl;
    cout << "Tong chi phi hang nam  : " << tongNam << " USD" << endl;
    return 0;
}
