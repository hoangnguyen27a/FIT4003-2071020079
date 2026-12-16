#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const double PI = 3.14159;
    const double DIEN_TICH_MOI_MIENG = 14.125;
    double duongKinh, banKinh, dienTich, soMiengCat;

    // B2. Nhập dữ liệu
    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> duongKinh;

    // B3. Tính toán xử lý
    banKinh = duongKinh / 2.0;
    dienTich = PI * pow(banKinh, 2);
    soMiengCat = dienTich / DIEN_TICH_MOI_MIENG;

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(1);
    cout << "So luong mieng cat: " << soMiengCat << endl;

    return 0;
}