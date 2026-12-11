#include <iostream>
using namespace std;
int main(){
//Input: char, int, float, double;
//output:memory space - Kích thước bộ nhớ của các kiểu dữ liệu
//Process:
//B1: Khai báo 4 biến
char a;
int b;
float c;
double d;

//B2: In ra kích thước bộ nhớ của các kiểu dữ liệu
cout<<"\nSize of char: "<< sizeof(a)<<" bytes";
cout<<"\nSize of int: "<< sizeof(b)<<" bytes";
cout<<"\nSize of float: "<< sizeof(c)<<" bytes";
cout<<"\nSize of double: "<< sizeof(d)<<" bytes";
return 0;
}
