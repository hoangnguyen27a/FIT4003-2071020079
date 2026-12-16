#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const double THUE_TIEU_BANG = 0.04;
    const double THUE_QUAN = 0.02;
    string thang;
    int nam;
    double tongThuNhap, doanhThu, tienThueQuan, tienThueTieuBang, tongThue;

    // B2. Nhập dữ liệu
    cout << "Nhap thang: ";
    getline(cin, thang);
    cout << "Nhap nam: ";
    cin >> nam;
    cout << "Nhap tong so tien thu duoc: ";
    cin >> tongThuNhap;

    // B3. Tính toán xử lý
    doanhThu = tongThuNhap / 1.06;
    tienThueQuan = doanhThu * THUE_QUAN;
    tienThueTieuBang = doanhThu * THUE_TIEU_BANG;
    tongThue = tienThueQuan + tienThueTieuBang;

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "\nThang: " << thang << " - Nam: " << nam << endl;
    cout << "----------------------------" << endl;
    cout << "Tong thu nhap: " << tongThuNhap << endl;
    cout << "Doanh thu ban hang: " << doanhThu << endl;
    cout << "Thue ban hang cua quan: " << tienThueQuan << endl;
    cout << "Thue ban hang cua tieu bang: " << tienThueTieuBang << endl;
    cout << "Tong thue ban hang: " << tongThue << endl;

    return 0;
}