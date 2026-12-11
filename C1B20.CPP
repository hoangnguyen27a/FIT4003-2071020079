#include <iostream>
using namespace std;

int main(){
  //Input: 340; 6; 100; 2
  //Output: Số lượng gallon sơn cần thiết (gallonsNeeded)
  //Process:
  //B1: Khai báo 6 biến
  double coveragePerGallon, height, length, coats, totalArea, gallonsNeeded;
  //B2: Gán giá trị
  coveragePerGallon = 340;
  height = 6;
  length = 100;
  coats = 2;
  //B3: Tính tổng diện tích cần sơn cho 2 lớp áo
  totalArea = height * length * coats;
  //B4: Tính số lượng gallon sơn cần thiết
  gallonsNeeded = totalArea / coveragePerGallon;
  //B5: In ra kết quả
  cout << "So luong gallon son can thiet (xap xi): " << gallonsNeeded << " gallon" << endl;
  return 0;
}

