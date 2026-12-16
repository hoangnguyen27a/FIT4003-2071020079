#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    //B1. Khai báo biến
    double male, female, total;
    //B2. Nập dữ liệu
    cout << "Nhap so luong nam: ";
    cin >> male;
    cout << "Nhap so luong nu: ";
    cin >> female;
    total = male + female;
    //B3. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "Ti le nam: " << (male / total) * 100 << "%" << endl;
    cout << "Ti le nu: " << (female / total) * 100 << "%" << endl;
    return 0;
}
