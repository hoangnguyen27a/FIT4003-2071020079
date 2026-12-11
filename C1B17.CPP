#include <iostream>
using namespace std;
int main(){
  //Input: 750; 35.00; 0.02
  //Output: Tiền cổ phiếu (stockCost), Tiền hoa hồng (commission), Tổng tiền (totalPaid)
  //Process:
  //B1: Khai báo 6 biến
  double shares, pricePerShare, commissionRate, stockCost, commission, totalPaid;
  //B2: Gán giá trị
  shares = 750;
  pricePerShare = 35.00;
  commissionRate = 0.02;
  //B3: Tính số tiền thanh toán cho cổ phiếu (không có hoa hồng)
  stockCost = shares * pricePerShare;
  //B4: Tính số tiền hoa hồng
  commission = stockCost * commissionRate;
  //B5: Tính tổng số tiền đã thanh toán
  totalPaid = stockCost + commission;
  //B6: In ra kết quả
  cout << "So tien thanh toan cho co phieu: " << stockCost << endl;
  cout << "So tien hoa hong: " << commission << endl;
  cout << "Tong so tien da thanh toan: " << totalPaid << endl;
  return 0;
}