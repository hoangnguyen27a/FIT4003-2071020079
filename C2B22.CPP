#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai báo biến
    double goc, giaTriSin, giaTriCos, giaTriTan;

    // B2. Nhập dữ liệu
    cout << "Nhap goc (don vi radians): ";
    cin >> goc;

    // B3. Tính toán xử lý
    giaTriSin = sin(goc);
    giaTriCos = cos(goc);
    giaTriTan = tan(goc);

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(4);
    cout << "Sin: " << giaTriSin << endl;
    cout << "Cos: " << giaTriCos << endl;
    cout << "Tan: " << giaTriTan << endl;

    return 0;
}