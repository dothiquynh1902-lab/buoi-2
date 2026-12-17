#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So tien U.S. dollar (dollars) nhap tu ban phim; ti le chuyen doi 1 USD = 98.93 Yen, 1 USD = 0.74 Euros;
    //Output: So tien quy doi sang Japanese yen (yen) va euros (euros) dinh dang fixed, 2 chu so thap phan, luon hien dau thap phan
    //Process:
    //B1: Khai bao hang so ti le chuyen doi va cac bien double luu so tien U.S. dollar, yen va euros
    const double usdToYenRate = 98.93, usdToEurosRate = 0.74;
    double dollars, yen, euros;
    //B2: Nhap so tien U.S. dollar tu ban phim
    cout << "Nhap so tien U.S. dollar: ";
    cin >> dollars;
    //B3: Tinh so tien quy doi sang Japanese yen va euros
    yen = dollars * usdToYenRate;
    euros = dollars * usdToEurosRate;
    //B4: In ket qua ra man hinh
    cout << "So tien quy doi sang Japanese yen: " << fixed << setprecision(2) << yen << endl;
    cout << "So tien quy doi sang euros: " << fixed << setprecision(2) << euros << endl;
    return 0;
}