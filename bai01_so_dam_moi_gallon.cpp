// Le Duc Anh - MSV 2071020017
// Bai 1: So dam di duoc tren moi gallon xang
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double soGallon, soDam;

    cout << "Nhap dung tich binh xang (gallon): ";
    cin >> soGallon;
    cout << "Nhap so dam di duoc khi day binh: ";
    cin >> soDam;

    if (cin.fail() || soGallon <= 0 || soDam < 0) {
        cout << "Loi: du lieu nhap khong hop le!" << endl;
        return 1;
    }

    double damMoiGallon = soDam / soGallon;

    cout << fixed << setprecision(2);
    cout << "Xe di duoc " << damMoiGallon << " dam tren moi gallon." << endl;
    return 0;
}
