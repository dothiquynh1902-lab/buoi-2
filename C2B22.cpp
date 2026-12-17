#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    //Input: Gia tri mot goc theo don vi radians (angleRadians) nhap tu ban phim;
    //Output: Gia tri sine, cosine, tangent cua goc do dinh dang fixed-point, lam tron 4 chu so sau dau phay
    //Process:
    //B1: Khai bao cac bien double luu gia tri mot goc theo don vi radians, gia tri sine, cosine, tangent
    double angleRadians, sineValue, cosineValue, tangentValue;
    //B2: Nhap gia tri goc theo don vi radians tu ban phim
    cout << "Nhap gia tri goc theo don vi radians: ";
    cin >> angleRadians;
    //B3: Tinh gia tri sine, cosine, tangent cua goc
    sineValue = sin(angleRadians);
    cosineValue = cos(angleRadians);
    tangentValue = tan(angleRadians);
    //B4: In ket qua ra man hinh
    cout << fixed << setprecision(4) << "Gia tri sine: " << sineValue << endl;
    cout << fixed << setprecision(4) << "Gia tri cosine: " << cosineValue << endl;
    cout << fixed << setprecision(4) << "Gia tri tangent: " << tangentValue << endl;
    return 0;
}