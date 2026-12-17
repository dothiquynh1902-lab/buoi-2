#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So luong banh muon lam (desiredCookies) nhap tu ban phim; cong thuc goc: 48 banh = 1.5 coc duong, 1.0 coc bo, 2.75 coc bot;
    //Output: Luong duong (sugarNeeded), luong bo (butterNeeded), luong bot (flourNeeded) can thiet (don vi: coc)
    //Process:
    //B1: Khai bao cac bien so banh goc (int), so banh muon lam (int), he so ti le va luong nguyen lieu (double)
    int originalCookies = 48, desiredCookies;
    double sugarRatio = 1.5, butterRatio = 1.0, flourRatio = 2.75;
    double sugarNeeded, butterNeeded, flourNeeded;  
    //B2: Nhap so banh muon lam tu ban phim
    cout << "Nhap so banh muon lam: ";
    cin >> desiredCookies;
    //B3: Tinh luong duong, bo va bot can thiet
    sugarNeeded = (sugarRatio / originalCookies) * desiredCookies;
    butterNeeded = (butterRatio / originalCookies) * desiredCookies;
    flourNeeded = (flourRatio / originalCookies) * desiredCookies;
    //B4: In ket qua ra man hinh
    cout << "Luong duong can thiet: " << fixed << setprecision(2) << sugarNeeded << " coc" << endl;
    cout << "Luong bo can thiet: " << fixed << setprecision(2) << butterNeeded << " coc" << endl;
    cout << "Luong bot can thiet: " << fixed << setprecision(2) << flourNeeded << " coc" << endl;
    return 0;
}