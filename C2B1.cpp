#include <iostream>
using namespace std;

int main() {
    //Input: So gallon xang (gallons), so dam di duoc khi do day (miles) nhap tu ban phim;
    //Output: So dam co the lai tren moi gallon xang - mpg
    //Process:
    //B1: Khai bao cac bien kieu double luu so gallon, so dam va so dam moi gallon
    double gallons, miles, mpg;
    //B2: Nhap so gallon va so dam tu ban phim
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam di duoc: ";
    cin >> miles;
    //B3: Tinh so dam moi gallon
    mpg = miles / gallons;
    //B4: In ket qua ra man hinh
    cout << "So dam co the lai tren moi gallon xang: " << mpg << " miles per gallon" << endl;
    return 0;
}