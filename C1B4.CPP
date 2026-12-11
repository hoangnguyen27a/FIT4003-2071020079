#include <iostream>
using namespace std;
int main(){
    //Input: 88.76; 0.0675; 0.2;
    //output: total bill - Tổng hóa đơn
    //Process:
    //B1: Khai báo 4 biến
    double mealCost, taxRate, tipRate;
    //B2: Gán giá trị
    mealCost = 88.76;
    taxRate = 0.0675;
    tipRate = 0.2;
    //B3: Tính thuế
    double tax = mealCost * taxRate;
    //B4: Tính tiền boa
    double tip = mealCost * tipRate;
    //B5: Tính tổng hóa đơn
    double totalBill = mealCost + tax + tip;
    //B6: In ra kết quả
    cout<<"Total Bill: "<< totalBill;

return 0;
}
