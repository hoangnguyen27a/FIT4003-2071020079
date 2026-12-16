#include <iostream>
#include <string>
using namespace std;

int main() {
    // B1. Khai báo biến
    string ten, tuoi, thanhPho, truongDaiHoc, chuyenMon, loaiDongVat, tenThuCung;

    // B2. Nhập dữ liệu
    cout << "Nhap ten cua ban: ";
    getline(cin, ten);
    cout << "Nhap tuoi cua ban: ";
    getline(cin, tuoi);
    cout << "Nhap ten thanh pho: ";
    getline(cin, thanhPho);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, truongDaiHoc);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, chuyenMon);
    cout << "Nhap loai dong vat: ";
    getline(cin, loaiDongVat);
    cout << "Nhap ten thu cung: ";
    getline(cin, tenThuCung);

    // B3 & B4. Ghép và in câu chuyện ra màn hình
    cout << "\nThere once was a person named " << ten << " who lived in " << thanhPho
         << ". At the age of " << tuoi << ", " << ten < < " went to college at "
         << truongDaiHoc << ". " << ten << " graduated and went to work as a "
         << chuyenMon << ". Then, " << ten << " adopted a(n) " << loaiDongVat
         << " named " << tenThuCung << ". They both lived happily ever after!" << endl;

    return 0;
}