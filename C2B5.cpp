#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So luong nam (males) va so luong nu (females) nhap tu ban phim;
    //Output: Ti le phan tram nam (malePercent) va nu (femalePercent)
    //Process:
    //B1: Khai bao bien int luu so luong nam, nu, tong si so va bien double luu ti le phan tram
    int males, females, total;
    double malePercent, femalePercent;
    //B2: Nhap so luong nam va nu tu ban phim
    cout << "Nhap so luong nam: ";
    cin >> males;
    cout << "Nhap so luong nu: ";
    cin >> females;
    //B3: Tinh tong so si so
    total = males + females;
    //B4: Tinh ti le phan tram
    malePercent = (double)males / total * 100;
    femalePercent = (double)females / total * 100;
    //B5: In ket qua ra man hinh
    cout << "Ti le phan tram nam: " << fixed << setprecision(2) << malePercent << "%" << endl;
    cout << "Ti le phan tram nu: " << fixed << setprecision(2) << femalePercent << "%" << endl;
    return 0;
}