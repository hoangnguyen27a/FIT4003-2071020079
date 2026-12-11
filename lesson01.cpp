#include <iostream>
using namespace std;//Standart
int main(){
    //1. Nhập / xuất dữ liệu (Input / output)
    //1.1. Xuất dữ liêu
    //Cú pháp: cout<<"text";
    cout<<"Nguyen Huy Hoang"<<endl;
    cout<<"20-02";
    cout<<"\n2071020079";
    //1.2. nhập dữ liêu
    //  Cú pháp: cin>>variable;
    //variable - biến - dùng để chứa dữ liệu
    cout<<"\nInput Gender: ";
    int gender;
    cin>>gender;
    cout<<"\nGender: "<<gender;
    //2. variable - biến: lưu trứ giá trị 
    // Hỗ trợ tính toán trong chương trình
    //2.1. khai báo biến
    //Cú pháp: Kiểu_dữ_Liệu tên_biến;
    int number = 100;//Integer - int - số nguyên
    float Pt = 3.14;//Float - số thực
    double percent = 0.55;//số thực
   char bloodType = 'O';//Character - Ký tự
   bool isStudent = true;//Boolean - Luận lý
   bool isMember = 1;//Boolean - Luận lý
   /*
   Quy tắc đặt tên biến:
   - tên biến không chứa ký tự đặc biệt
   - không bắt đầu bằng một chữ số
   - không sử dụng khoảng trắng
   - phân biệt chữ hoa và chữ thường
   - tên biến không được giống nhau
   */
  //3. Toàn tử toán học ( math operator)
  int a, b;
  cout<<"\nNhap a: ";
    cin>>a;
    cout<<"\nNhap b: ";
    cin>>b;
    cout<<" a + b ="<<a + b<<endl;
    cout<<" a - b ="<<a - b<<endl;
    cout<<" a * b ="<<a * b<<endl;
    cout<<" a / b ="<<a / b<<endl;
    cout<<" a % b ="<<a % b<<endl;
    return 0;

}