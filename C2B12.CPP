#include <iostream>
#include <iomanip>
using namespace std;
int main() {
   // B1. Khai báo biến
    double C, F;
    // B2. Nhập dữ liệu
    cout << "Nhap nhiet do C: ";
    cin >> C;
    // B3. Tính chuyển đổi từ C sang F
    F = (9.0 / 5.0) * C + 32;
    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Nhiet do F: " << F << endl;
    return 0;
}