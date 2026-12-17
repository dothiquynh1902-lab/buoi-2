#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Chi phi thay the toa nha (replacementCost) nhap tu ban phim; ty le bao hiem toi thieu 80% (0.80);
    //Output: So tien bao hiem toi thieu nen mua (minInsurance)
    //Process:
    //B1: Khai bao hang so ty le bao hiem toi thieu va cac bien double luu chi phi thay te, tien bao hiem toi thieu
    const double minInsuranceRate = 0.80;
    double replacementCost, minInsurance;
    //B2: Nhap chi phi thay the toa nha tu ban phim
    cout << "Nhap chi phi thay the toa nha: ";
    cin >> replacementCost;
    //B3: Tinh so tien bao hiem toi thieu nen mua
    minInsurance = replacementCost * minInsuranceRate;
    //B4: In ket qua ra man hinh
    cout << "So tien bao hiem toi thieu nen mua: $" << fixed << setprecision(2) << minInsurance << endl;
    return 0;
}