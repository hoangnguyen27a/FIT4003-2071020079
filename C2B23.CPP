#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // B1. Khai báo biến & hằng số
    const int SO_CO_PHIEU = 1000;
    const double GIA_MUA = 45.50;
    const double GIA_BAN = 56.90;
    const double TY_LE_HOA_HONG = 0.02;
    double tienMua, hoaHongMua, tienBan, hoaHongBan, loiNhuan;

    // B2 & B3. Tính toán xử lý (đề bài đã cho sẵn toàn bộ dữ liệu)
    tienMua = SO_CO_PHIEU * GIA_MUA;
    hoaHongMua = tienMua * TY_LE_HOA_HONG;
    tienBan = SO_CO_PHIEU * GIA_BAN;
    hoaHongBan = tienBan * TY_LE_HOA_HONG;
    loiNhuan = (tienBan - hoaHongBan) - (tienMua + hoaHongMua);

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "So tien Joe tra de mua co phieu: $" << tienMua << endl;
    cout << "Hoa hong khi mua co phieu: $" << hoaHongMua << endl;
    cout << "So tien Joe nhan duoc khi ban co phieu: $" << tienBan << endl;
    cout << "Hoa hong khi ban co phieu: $" << hoaHongBan << endl;
    cout << "Loi nhuan cua Joe: $" << loiNhuan << endl;

    return 0;
}