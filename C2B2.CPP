#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    // B1. Khai báo hằng số giá vé và biến
    const double GIA_A = 15.0;
    const double GIA_B = 12.0;
    const double GIA_C = 9.0;
    int soVeA, soVeB, soVeC;
    double tongTien;
    // B2. Nhập dữ liệu
    cout << "Nhap so luong ve hang A da ban: ";
    cin >> soVeA;
    cout << "Nhap so luong ve hang B da ban: ";
    cin >> soVeB;
    cout << "Nhap so luong ve hang C da ban: ";
    cin >> soVeC;
    // B3. Tính tổng tiền thu được
    tongTien = (soVeA * GIA_A) + (soVeB * GIA_B) + (soVeC * GIA_C);
    // B4. Định dạng và in ra kết quả
    cout << fixed << setprecision(2);
    cout << "Tong so tien thu duoc la: " << tongTien << endl;
    return 0;
}