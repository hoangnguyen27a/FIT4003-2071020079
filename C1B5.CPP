#include <iostream>
using namespace std;
int main(){
    //Input: 24, 28, 32, 33, 37
    //Output: average value - giá trị trung bình
    //Process:
    //B1: Khai báo 6 biến
    int a, b, c, d, e;
    double average;
    //B2: Gán giá trị
    a = 24;
    b = 28;
    c = 32;
    d = 33;
    e = 37;
    //B3: Tính tổng
    int total = a + b + c + d + e;
    //B4: Tính giá trị trung bình
    average = total / 5.0;
    //B5: In ra kết quả
    cout<<"Average: "<< average;
    return 0;

}