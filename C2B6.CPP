#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    //B1. Khai báo biến
    //Input: sobanh (số lượng bánh người dùng muốn làm)
    //Output: hiển thị ra tỉ lệ các thành phần công thức để đủ làm được số bánh
    //Process: tile = sobanh / 48.0; tính duong, bo, bot theo tile
    //B2. Nhập giá trị
    int sobanh;
    int BANH_GOC = 48;
    double duongGoc = 1.5, boGoc = 1.0, botGoc = 2.75;
    double tile, duong, bo, bot;
    cout << "nhap so luong ho muon lam: ";
    cin >> sobanh;
    //B3. Tính tỉ lệ thành phần
    tile = sobanh / (double)BANH_GOC;
    duong = duongGoc * tile;
    bo = boGoc * tile;
    bot = botGoc * tile;
    //B4. In kết quả ra màn hình
    cout << fixed << setprecision(2);
    cout << "luong duong can dung: " << duong << " coc" << endl;
    cout << "luong bo can dung: " << bo << " coc" << endl;
    cout << "luong bot can dung: " << bot << " coc" << endl;
    return 0;
}
