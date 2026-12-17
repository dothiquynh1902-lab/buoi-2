#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Nhiet do theo don vi Celsius (celsius) nhap tu ban phim; cong thuc F = (9.0 / 5.0) * C + 32;
    //Output: Nhiet do quy doi theo don vi Fahrenheit (fahrenheit)
    //Process:
    //B1: Khai bao cac bien double luu nhiet do theo don vi Celsius va Fahrenheit
    double celsius, fahrenheit;
    //B2: Nhap nhiet do theo don vi Celsius tu ban phim
    cout << "Nhap nhiet do theo don vi Celsius: ";
    cin >> celsius;
    //B3: Tinh nhiet do quy doi theo don vi Fahrenheit
    fahrenheit = (9.0 / 5.0) * celsius + 32;
    //B4: In ket qua ra man hinh
    cout << "Nhiet do quy doi theo don vi Fahrenheit: " << fixed << setprecision(2) << fahrenheit << endl;
    return 0;
}