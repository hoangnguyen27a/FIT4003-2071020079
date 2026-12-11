#include <iostream>
using namespace std;
int main(){
    //Input: 5, 15.59, 24.59,6.59, 12.59, 3.59, 0.7 ;
    //output:total amount payable - tổng số tiền phải trả, tax amount - số tiền thuế, cart subtotal - tổng phụ của giỏ hàng;
    //Process:
     //B1: Khai báo 5 biến
    double item1, item2, item3, item4, item5, taxRate;
    //B2: Gán giá trị
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;
    taxRate = 0.7;
    //B3: Tính tổng phụ của giỏ hàng
    double cartSubtotal = item1 + item2 + item3 + item4 + item5;
    //B4: Tính số tiền thuế
    double taxAmount = cartSubtotal * taxRate;
    //B5: Tính tổng số tiền phải trả
    double totalAmountPayable = cartSubtotal + taxAmount;
    //B6: In ra kết quả
    cout<<"\ncartSubtotal;: "<< cartSubtotal;
    cout<<"\ntaxAmount: "<< taxAmount;
    cout<<"\ntotalAmountPayable: "<< totalAmountPayable;
    return 0;

    
    
}