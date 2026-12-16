#include<iostream>
#include<iomanip>
using namespace std;
int main(){
//B1. Khai báo biến
double thanhToanKhoanVay, baoHiem, xang, dau, lop, baoDuong, tongThang, tongNam;
//B2. Nhập giá trị
cout<<"nhap tien thanh toan khoan vay: ";
cin>>thanhToanKhoanVay;
cout<<"nhap tien bao hiem: ";
cin>>baoHiem;
cout<<"nhap tien xang: ";
cin>>xang;
cout<<"nhap tien dau: ";
cin>>dau;
cout<<"nhap tien lop: ";
cin>>lop;
cout<<"nhap tien bao duong: ";
cin>>baoDuong;
//B3. tính tổng chi phí hàng tháng và năm
tongThang = thanhToanKhoanVay + baoHiem + xang + dau + lop + baoDuong;
tongNam = tongThang * 12;
//B4. In kết quả ra màn hình
cout << fixed << setprecision(0);
cout<<"tong chi phi cua thang: "<<tongThang<<endl;
cout<<"tong chi phi cua nam: "<<tongNam<<endl;
return 0;
}