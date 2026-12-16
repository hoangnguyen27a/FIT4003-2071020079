#include <iostream>
#include <iomanip>
#include <string>
using namespace std;ju
int main() {
    // B1. Khai báo biến
    string thang1, thang2, thang3;
    double mua1, mua2, mua3, luongmuaTB;
    // B2. Nhập dữ liệu
    cout << "Nhap ten thang thu 1: ";
    cin >> thang1;
    cout << "Nhap luong mua thang " << thang1 << " (inches): ";
    cin >> mua1;
    cout << "Nhap ten thang thu 2: ";
    cin >> thang2;
    cout << "Nhap luong mua thang " << thang2 << " (inches): ";
    cin >> mua2;
    cout << "Nhap ten thang thu 3: ";
    cin >> thang3;
    cout << "Nhap luong mua thang " << thang3 << " (inches): ";
    cin >> mua3;
    // B3. Tính toán
    luongmuaTB = (mua1 + mua2 + mua3) / 3.0;
    // B4. Xuất kết quả
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " 
         << thang1 << ", " << thang2 << ", va " << thang3 
         << " la " << luongmuaTB << " inches." << endl;

    return 0;
}