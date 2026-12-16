#include <iostream>
using namespace std;

int main() {
    // B1. Khai báo biến
    double R, E, S, V;

    // B2. Nhập dữ liệu
    cout << "Nhap chieu dai hang (R - feet): ";
    cin >> R;
    cout << "Nhap khoang trong cum cuoi tru (E - feet): ";
    cin >> E;
    cout << "Nhap khoang cach giua cac day leo (S - feet): ";
    cin >> S;

    // B3. Tính toán xử lý
    V = (R - 2 * E) / S;

    // B4. In kết quả ra màn hình
    cout << "So luong cay nho phu hop trong hang: " << V << endl;

    return 0;
}