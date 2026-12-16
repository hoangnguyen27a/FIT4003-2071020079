#include<iostream>
#include<string>
using namespace std;
int main(){
    //Khai báo biến và gán giá trị kiểu string
    string s1 = "hoang";
    string s2("bodoi");
    string s3 = {'c','h','a','n','d','e'};
    //2, Phép toán nối chuỗi
    string result = s1 + " khong " + s2 + ' ' + s3;//phải có cách trong nháy đơn
    //nếu sửa trong dấu ngoặc đơn thành đôi và thêm văn bản vào đó sẽ hiển thị lên màn hình
    cout<<result;
    //3, truy cập ký tự trong chuỗi theo index
    string s5 = "MAX";
    cout<<s5[0];// 'M'
    cout<<s5[1];// 'A'
    cout<<s5[2];// 'X'
    cout<<s5.length();//độ dài của chuỗi
    //nhập string từ bàn phím
    string name;
    cout<<"input your name: ";
    getline(cin, name);//Nhập chuỗi lấy cả dòng
    cout<<name + " ham hoc";
    return 0;
}
