#include <iostream>
using namespace std;
int main(){
   //Input: 43.560, 391.876;
   //Output: số mẫu đất của khu đất - number of soil samples of the land
   //Process:
    //B1: Khai báo 3 biến
    double landArea, sampleArea, numberOfSamples;
    //B2: Gán giá trị
    landArea = 43.560;
    sampleArea = 391.876;
    //B3: Tính số mẫu đất của khu đất
    numberOfSamples = landArea / sampleArea;
    //B4: In ra kết quả
    cout<<"Number of Soil Samples of the Land: "<< numberOfSamples;
    return 0;
}