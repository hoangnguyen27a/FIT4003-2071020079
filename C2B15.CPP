#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const double TY_LE_DANH_GIA = 0.6;
    const double THUE_MOI_100_DO = 0.75;
    double giaTriThuc, giaTriDanhGia, thueTaiSan;

    // B2. Nhập dữ liệu
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> giaTriThuc;

    // B3. Tính toán xử lý
    giaTriDanhGia = giaTriThuc * TY_LE_DANH_GIA;
    thueTaiSan = (giaTriDanhGia / 100.0) * THUE_MOI_100_DO;

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: " << giaTriDanhGia << endl;
    cout << "Thue tai san: " << thueTaiSan << endl;

    return 0;
}