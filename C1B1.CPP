#include <iostream>
using namespace std;
int main(){
//Input: 50; 100;
//output: Tổng - total
//Process:
//B1: Khai báo 3 biến
int a, b, total;
double average;
//B2: Gán giá trị
a = 50;
b = 100;
//B3: Tính tổng
total = a + b;
//B4: Tính trung bình
average = total / 2;
//B5: In ra kết quả
cout<<"Total: "<< total<<endl;
cout<<"Average: "<< average;
return 0;
}