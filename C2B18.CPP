#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // B1. Khai báo biến
    double principal, ratePhanTram, rate, interest, amount;
    int T;

    // B2. Nhập dữ liệu
    cout << "Nhap tien goc (Principal): ";
    cin >> principal;
    cout << "Nhap lai suat nam (%): ";
    cin >> ratePhanTram;
    cout << "Nhap so lan tinh lai gop trong nam (T): ";
    cin >> T;

    // B3. Tính toán xử lý
    rate = ratePhanTram / 100.0;
    amount = principal * pow(1 + rate / T, T);
    interest = amount - principal;

    // B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Lai suat: " << ratePhanTram << "%" << endl;
    cout << "So lan gop lai: " << T << endl;
    cout << "Tien goc: $" << principal << endl;
    cout << "Tien lai kiem duoc: $" << interest << endl;
    cout << "So du cuoi nam: $" << amount << endl;

    return 0;
}