#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    //Input: Ten 3 thang (month1, month2, month3) va luong mua 3 thang (rain1, rain2, rain3) nhap tu ban phim;
    //Output: Thong bao luong mua trung binh cua 3 thang (avgRain) dinh dang fixed, 2 chu so thap phan
    //Process:
    //B1: Khai bao bien string luu ten 3 thang va bien double luu luong mua tung thang, luong mua trung binh
    string month1, month2, month3;
    double rain1, rain2, rain3, avgRain;
    //B2: Nhap ten 3 thang va luong mua tu ban phim
    cout << "Nhap ten thang 1: ";
    cin >> month1;
    cout << "Nhap ten thang 2: ";
    cin >> month2;
    cout << "Nhap ten thang 3: ";
    cin >> month3;
    cout << "Nhap luong mua thang 1: ";
    cin >> rain1;
    cout << "Nhap luong mua thang 2: ";
    cin >> rain2;
    cout << "Nhap luong mua thang 3: ";
    cin >> rain3;
    //B3: Tinh luong mua trung binh
    avgRain = (rain1 + rain2 + rain3) / 3.0;
    //B4: In ket qua ra man hinh
    cout << fixed << setprecision(2) << "Luong mua trung binh la: " << avgRain << endl;
    return 0;
}