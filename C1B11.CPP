#include <iostream>
using namespace std;
int main() {
    //Input: 20, 23.5, 28.9;
    //Ouput: Quang duong di duoc voi 1 binh xang trong thanh pho va tren cao toc - distance traveled with 1 tank of gas in city and on highway
    //Process:
    //B1: Khai báo 5 biến
    double cityMpg, highwayMpg, tankCapacity, distanceCity, distanceHighway;
    //B2: Gán giá trị
    cityMpg = 20;
    highwayMpg = 23.5;
    tankCapacity = 28.9;
    distanceCity = tankCapacity * cityMpg;
    distanceHighway = tankCapacity * highwayMpg;
    //B3: In ra kết quả
    cout << "\nDistance traveled with 1 tank of gas in city: " << distanceCity << " miles";
    cout << "\nDistance traveled with 1 tank of gas on highway: " << distanceHighway << " miles";    
    return 0;

}   