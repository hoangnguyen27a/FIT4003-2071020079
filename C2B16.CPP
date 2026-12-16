#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const double TY_LE_DANH_GIA = 0.6;
    const double MIEN_THUE = 5000.0;
    double giaTriThuc, thueSuat100, giaTriDanhGia, phanChiuThue, thueNam, thueQuy;

    // B2. Nhập dữ liệu
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> giaTriThuc;
    cout << "Nhap thue suat cho moi $100 gia tri danh gia: ";
    cin >> thueSuat100;

    // B3. Tính toán xử lý
    giaTriDanhGia = giaTriThuc * TY_LE_DANH_GIA;
    phanChiuThue = giaTriDanhGia - MIEN_THUE;
    thueNam = (phanChiuThue / 100.0) * thueSuat100;
    thueQuy = thueNam / 4.0;

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Thue bat dong san hang nam: " << thueNam << endl;
    cout << "Hoa don thue hang quy: " << thueQuy << endl;

    return 0;
}