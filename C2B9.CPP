#include<iostream>
#include<iomanip>
using namespace std;
int main(){
//B1. Khai báo biến
int soBanhMotTui = 30, soKhauPhan = 10, caloriesMotKhauPhan = 300;
double soLuongBanhDaDung, caloriesMoiChiec, tongSoCalories;
//B2. Nhập dữ liệu 
cout<<"so luong banh da dung: ";
cin>>soLuongBanhDaDung;
//B3. tính tổng calories
caloriesMoiChiec = (caloriesMotKhauPhan * soKhauPhan) / soBanhMotTui;
tongSoCalories = soLuongBanhDaDung * caloriesMoiChiec;
//In kết quả ra màn hình
cout<<"tong so calories da dung: "<<tongSoCalories<<endl;
return 0;
}