#include <iostream>
using namespace std;
int main() {
    //Input: 15, 375;
    //Output: miles per gallon - dặm trên mỗi gallon
    //Process:
    //B1: Khai báo 3 biến
    double miles, gallons, milesPerGallon;
    //B2: Gán giá trị
    miles = 15;
    gallons = 375;
    //B3: Tính dặm trên mỗi gallon
    milesPerGallon = miles / gallons;
    //B4: In ra kết quả
    cout << "Miles per Gallon: " << milesPerGallon;
    return 0;
    
}