#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const double PI = 3.14159;
    const double DIEN_TICH_MOI_MIENG = 14.125;
    const int MIENG_MOI_NGUOI = 4;
    int soNguoi;
    double duongKinh, banKinh, dienTich, soMiengMotBanh, tongMiengCan, soPizzaCanMua;

    // B2. Nhập dữ liệu
    cout << "Nhap so nguoi tham du bua tiec: ";
    cin >> soNguoi;
    cout << "Nhap duong kinh loai pizza (inches): ";
    cin >> duongKinh;

    // B3. Tính toán xử lý
    banKinh = duongKinh / 2.0;
    dienTich = PI * pow(banKinh, 2);
    soMiengMotBanh = dienTich / DIEN_TICH_MOI_MIENG;
    tongMiengCan = soNguoi * MIENG_MOI_NGUOI;
    soPizzaCanMua = ceil(tongMiengCan / soMiengMotBanh);

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(0);
    cout << "So luong pizza can mua: " << soPizzaCanMua << endl;

    return 0;
}