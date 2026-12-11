#include <iostream>
using namespace std;

int main(){
  //Input: 85; 88; 106; 0.02
  //Output: Nhiệt độ mới của New York City (newNYC), Denver (newDenver), Phoenix (newPhoenix)
  //Process:
  //B1: Khai báo 7 biến
  double tempNYC, tempDenver, tempPhoenix, increaseRate, newNYC, newDenver, newPhoenix;
  //B2: Gán giá trị
  tempNYC = 85;
  tempDenver = 88;
  tempPhoenix = 106;
  increaseRate = 0.02;
  //B3: Tính nhiệt độ mới của từng thành phố (tăng 2%)
  newNYC = tempNYC + (tempNYC * increaseRate);
  newDenver = tempDenver + (tempDenver * increaseRate);
  newPhoenix = tempPhoenix + (tempPhoenix * increaseRate);
  //B4: In ra kết quả
  cout << "Nhiet do moi cua New York City: " << newNYC << " do F" << endl;
  cout << "Nhiet do moi cua Denver: " << newDenver << " do F" << endl;
  cout << "Nhiet do moi cua Phoenix: " << newPhoenix << " do F" << endl;
  return 0;
}
