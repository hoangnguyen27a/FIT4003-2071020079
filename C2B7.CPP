#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main(){
//B1. Khai báo biến
string tenPhim;
int soVeNguoiLon, soVeTreEm;
double tongDoanhThu, tienPhongVeGiuLai, tienChuyenChoNhaPhanPhoi;    
//B2. Nhập dữ liệu
cout<<"nhap ten phim: ";
getline(cin, tenPhim);
cout<<"nhap so ve nguoi lon: ";
cin>>soVeNguoiLon;
cout<<"nhap so ve tre em: ";
cin>>soVeTreEm;
//B3. Tính tổng doanh thu
tongDoanhThu = (soVeNguoiLon * 10) + (soVeTreEm * 6);
tienPhongVeGiuLai = tongDoanhThu * 0.2;
tienChuyenChoNhaPhanPhoi = tongDoanhThu - tienPhongVeGiuLai;
//B4. In kết quả ra màn hình
 cout<<fixed<< setprecision(2);
 // B4. In kết quả ra màn hình
cout << fixed << setprecision(2);
cout << "Ten phim: " << tenPhim << endl;
cout << "Tong doanh thu: " << tongDoanhThu << endl;
cout << "Tien phong ve giu lai: " << tienPhongVeGiuLai << endl;
cout << "Tien chuyen cho nha phan phoi: " << tienChuyenChoNhaPhanPhoi << endl;
return 0;
}