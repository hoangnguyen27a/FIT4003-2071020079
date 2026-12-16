#include<iostream>
#include<iomanip>
using namespace std;
int main(){
//B1. Khai báo biến
int trongLuongMoiVat = 12.5;
double trongLuongPallet, tongTrongLuong, soLuongVatDung;
//B2. Nhập dữ liệu
cout<<"Nhap trong luong Pallet: ";
cin>>trongLuongPallet;
cout<<"Nhap tong trong luong : ";
cin>>tongTrongLuong;
//B3. Tính tổng trọng lượng
soLuongVatDung = (tongTrongLuong - trongLuongPallet);
soLuongVatDung = (tongTrongLuong - trongLuongPallet) / 12.5;
//B4. In kết quả ra màn hình
cout<<"so luong vat dung tren pallet: "<<soLuongVatDung<<endl;
return 0;
}
