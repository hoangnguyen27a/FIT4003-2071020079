#include <iostream>
using namespace std;
int main(){
    //Input: 0.35, 14.95;
    //output: giá bán của một bo mạch - price of a motherboard
    //Process:
    //B1: Khai báo 3 biến
   double cost, profitRate, profit, sellingPrice;
    // B2: Gán giá trị
    cost = 14.95;
    profitRate = 0.35;

    // B3: Tính lợi nhuận giá bán
    profit = cost * profitRate;
    sellingPrice = cost + profit;

    // B4: In ra kết quả
    cout << "Gia ban cua bo mach la: $" << sellingPrice << endl;

    return 0;
}



