// Le Duc Anh - MSV 2071020017
// Bai 3: Diem trung binh cua 5 bai kiem tra
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SO_BAI = 5;
    double diem, tong = 0;

    for (int i = 1; i <= SO_BAI; i++) {
        cout << "Nhap diem bai " << i << ": ";
        cin >> diem;
        if (cin.fail() || diem < 0) {
            cout << "Loi: diem khong hop le!" << endl;
            return 1;
        }
        tong += diem;
    }

    double trungBinh = tong / SO_BAI;

    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << trungBinh << endl;
    return 0;
}
