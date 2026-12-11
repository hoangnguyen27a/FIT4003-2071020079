#include <iostream>
using namespace std;
int main(){
    //Input: 1.5
    //Output: sau 5,7, 10 nam
    //Process:
    //B1: Khai báo 3 biến
double rate, after5Years, after7Years, after10Years;
//B2 : Gán giá trị
rate = 1.5;
//B3: Tính sau 5 năm
after5Years = rate * 5;
//B4: Tính sau 7 năm
after7Years = rate * 7;
//B5: Tính sau 10 năm
after10Years = rate * 10;
//B6: In ra kết quả
cout<<"After 5 years: "<< after5Years<<endl;
cout<<"After 7 years: "<< after7Years<<endl;
cout<<"After 10 years: "<< after10Years;
return 0;

}