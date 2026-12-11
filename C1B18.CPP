#include <iostream>
using namespace std;

int main(){
  //Input: 16500; 0.15; 0.58
  //Output: Khách mua hàng tuần (weeklyBuyers), Khách thích vị cam (orangeLovers)
  //Process:
  //B1: Khai báo 5 biến
  double surveyedCustomers, weeklyBuyerRate, orangeLoverRate, weeklyBuyers, orangeLovers;
  //B2: Gán giá trị
  surveyedCustomers = 16500;
  weeklyBuyerRate = 0.15;
  orangeLoverRate = 0.58;
  //B3: Tính số lượng khách hàng mua nước tăng lực mỗi tuần
  weeklyBuyers = surveyedCustomers * weeklyBuyerRate;
  //B4: Tính số lượng khách hàng thích nước tăng lực vị cam
  orangeLovers = weeklyBuyers * orangeLoverRate;
  //B5: In ra kết quả
  cout << "So luong khach hang gan dung mua nuoc tang luc moi tuan: " << weeklyBuyers << endl;
  cout << "So luong khach hang gan dung thich nuoc tang luc vi cam: " << orangeLovers << endl;
  return 0;
}