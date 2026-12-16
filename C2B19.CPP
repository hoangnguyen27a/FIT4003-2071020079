#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai báo biến
    double laiSuatNam, rateThang, L, thanhToanThang, tongTra, tongLai;
    int N;

    // B2. Nhập dữ liệu
    cout << "Nhap so tien vay (L): ";
    cin >> L;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> laiSuatNam;
    cout << "Nhap so lan thanh toan (N): ";
    cin >> N;

    // B3. Tính toán xử lý
    rateThang = (laiSuatNam / 100.0) / 12.0;
    thanhToanThang = (rateThang * pow(1 + rateThang, N)) / (pow(1 + rateThang, N) - 1) * L;
    tongTra = thanhToanThang * N;
    tongLai = tongTra - L;

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Khoan vay: $" << L << endl;
    cout << "Lai suat hang thang: " << (rateThang * 100) << "%" << endl;
    cout << "So lan thanh toan: " << N << endl;
    cout << "Thanh toan hang thang: $" << thanhToanThang << endl;
    cout << "Tong so tien phai tra: $" << tongTra << endl;
    cout << "Tong tien lai: $" << tongLai << endl;

    return 0;
}