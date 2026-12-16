#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollar, yen, euros;

    // B2. Nhập dữ liệu
    cout << "Nhap so tien U.S. dollar: ";
    cin >> dollar;

    // B3. Tính toán xử lý
    yen = dollar * YEN_PER_DOLLAR;
    euros = dollar * EUROS_PER_DOLLAR;

    // B4. In kết quả ra màn hình
    cout << fixed << showpoint << setprecision(2);
    cout << "So tien Yen Nhat: " << yen << endl;
    cout << "So tien Euro: " << euros << endl;

    return 0;
}