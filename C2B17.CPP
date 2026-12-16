#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // B1. Khai báo biến & khởi tạo bộ sinh số ngẫu nhiên
    srand(time(0));
    int so1, so2, tong;

    // B2. Sinh số & hiển thị phép tính
    so1 = rand() % 900 + 100; // số ngẫu nhiên 3 chữ số
    so2 = rand() % 900 + 100;
    cout << "  " << so1 << endl;
    cout << "+ " << so2 << endl;
    cout << "-----" << endl;
    cout << "Nhan Enter de kiem tra dap an...";
    cin.get();

    // B3. Tính toán xử lý
    tong = so1 + so2;

    // B4. In kết quả ra màn hình
    cout << "Dap an chinh xac la: " << tong << endl;

    return 0;
}