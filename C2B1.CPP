#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    // B1. Khai báo biến
    double gallons, miles, mucTieuThu;
    // B2. Nhập dữ liệu
    cout << "nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "nhap so dam co the di duoc khi do day xang: ";
    cin >> miles;
    // B3. Tính toán mức tiêu thụ xăng
    mucTieuThu = miles / gallons;
    // B4. In ra kết quả ra màn hình
    cout << fixed << setprecision(2) << mucTieuThu;
    return 0;
}
