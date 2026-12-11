#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int q;
    double p, S, VAT, T;
    const double THUE_VAT = 0.08;

    cout << "Nhap so luong: ";
    cin >> q;
    cout << "Nhap don gia: ";
    cin >> p;

    S = q * p;
    VAT = S * THUE_VAT;
    T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "Tam tinh: " << S << '\n';
    cout << "Thue VAT (8%): " << VAT << '\n';
    cout << "Tong tien: " << T << '\n';
    return 0;
}
