#include <iostream>
using namespace std;
int main(){
    //Input: 2.200, 26;
    //Output: total annualPay - Tổng lương hàng năm
    //Process:
    //B1: Khai báo 3 biến
    double monthlyPay, annualPay;
    int months;
    //B2: Gán giá trị
    monthlyPay = 2.200;
    months = 26;
    //B3: Tính tổng lương hàng năm
    annualPay = monthlyPay * months;
    //B4: In ra kết quả
    cout<<"Total Annual Pay: "<< annualPay;
    
}
