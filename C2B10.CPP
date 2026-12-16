#include<iostream>
#include<iomanip>
using namespace std;
int main(){
//B1. Khai báo biến
int tyLeToiThieu = 0.8;
double chiPhiThayTheToaNha, soTienBaoHiemToiThieu;
//B2. Nhập dữ liệu
cout<<"Nhap chi phi thay the toa nha: ";
cin>>chiPhiThayTheToaNha;
//B3. tính tiền bảo hiểm
soTienBaoHiemToiThieu = chiPhiThayTheToaNha * 0.8;
//B4. In kết quả ra màn hình
cout<<"so tien bao hiem toi thieu: "<<soTienBaoHiemToiThieu<<endl;
return 0;
}