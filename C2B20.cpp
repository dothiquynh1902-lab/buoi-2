#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Duong kinh chiec pizza (diameter) don vi inches nhap tu ban phim; dien tich moi mieng 14.125; hang so PI;
    //Output: So luong mieng cat co the chia ra (numSlices) dinh dang fixed, 1 chu so thap phan
    //Process:
    //B1: Khai bao hang so PI, dien tich moi mieng va cac bien double luu duong kinh, dien tich pizza va so luong mieng cat
    const double PI = 3.14159, areaPerSlice = 14.125;
    double diameter, pizzaArea, numSlices;
    //B2: Nhap duong kinh chiec pizza tu ban phim
    cout << "Nhap duong kinh chiec pizza (inches): ";
    cin >> diameter;
    //B3: Tinh dien tich chiec pizza va so luong mieng cat co the chia ra
    pizzaArea = PI * (diameter / 2) * (diameter / 2);
    numSlices = pizzaArea / areaPerSlice;
    //B4: In ket qua ra man hinh
    cout << fixed << setprecision(1) << "So luong mieng cat co the chia ra: " << numSlices << endl;
    return 0;
}