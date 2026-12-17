#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Gia tri thuc cua tai san (actualValue) nhap tu ban phim; ty le danh gia 60% (0.60); thue 75 cent ($0.75) cho moi $100;
    //Output: Gia tri danh gia (assessmentValue) va thue tai san (propertyTax) dinh dang fixed, 2 chu so thap phan
    //Process:
    //B1: Khai bao hang so ty le danh gia, ty le thue, cac bien double luu gia tri thuc cua tai san, gia tri danh gia va thue tai san
    const double assessmentRate = 0.60, taxRatePer100 = 0.75;
    double actualValue, assessmentValue, propertyTax;
    //B2: Nhap gia tri thuc cua tai san tu ban phim
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> actualValue;
    //B3: Tinh gia tri danh gia va thue tai san
    assessmentValue = actualValue * assessmentRate;
    propertyTax = (assessmentValue / 100) * taxRatePer100;
    //B4: In ket qua ra man hinh
    cout << "Gia tri danh gia: $" << fixed << setprecision(2) << assessmentValue << endl;
    cout << "Thue tai san: $" << fixed << setprecision(2) << propertyTax << endl;
    return 0;
}
