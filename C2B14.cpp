#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    //Input: Thang (month), nam (year), tong so tien thu duoc tai may tinh tien (totalCollected) nhap tu ban phim; thue tieu bang 4% (0.04), thue quan 2% (0.02), tong thue 6% (1.06);
    //Output: Bao cao doanh thu (sales), thue quan (countyTax), thue tieu bang (stateTax), tong thue ban hang (totalTax)
    //Process:
    //B1: Khai bao hang so ty le thue, cac bien string luu thang va nam, cac bien double luu tong so tien thu duoc, tien thue quan, tien thue tieu bang va tong thue ban hang
    const double countyTaxRate = 0.02, stateTaxRate = 0.04, totalTaxRate = 1.06;
    string month, year;
    double totalCollected, countyTax, stateTax, totalTax;
    //B2: Nhap thang, nam va tong so tien thu duoc tai may tinh tien tu ban phim
    cout << "Nhap thang: ";
    cin >> month;
    cout << "Nhap nam: ";
    cin >> year;
    cout << "Nhap tong so tien thu duoc tai may tinh tien: ";
    cin >> totalCollected;
    //B3: Tinh tien thue quan, tien thue tieu bang va tong thue ban hang
    countyTax = totalCollected * countyTaxRate;
    stateTax = totalCollected * stateTaxRate;
    totalTax = totalCollected * totalTaxRate;
    //B4: In ket qua ra man hinh
    cout << "Bao cao doanh thu cho thang " << month << " nam " << year << ":" << endl;
    cout << "Tong so tien thu duoc: $" << fixed << setprecision(2) << totalCollected << endl;
    cout << "Thue quan: $" << fixed << setprecision(2) << countyTax << endl;
    cout << "Thue tieu bang: $" << fixed << setprecision(2) << stateTax << endl;
    cout << "Tong thue ban hang: $" << fixed << setprecision(2) << totalTax << endl;
    return 0;
}
