#include <iostream>
using namespace std;

int main() {
    // Input: 8.6 (trieu do); 0.58 (58%)
    // Output: eastCoastSales - Doanh thu phong sale The East Coast

    // B1: Khai bao bien
    double totalSales, percentage, eastCoastSales;

    // B2: Gan gia tri
    totalSales = 8.6;
    percentage = 0.58;

    // B3: Tinh doanh thu cua The East Coast
    eastCoastSales = totalSales * percentage;

    // B4: In ra ket qua
    cout << "East Coast Sales: " << eastCoastSales << " trieu do" << endl;

    return 0;
}