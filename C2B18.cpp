#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    //Input: Tien goc (principal), lai suat theo phan tram (ratePercent), so lan tinh lai gop trong nam (timesCompounded) nhap tu ban phim;
    //Output: Bao cao gom lai suat, so lan lai gop, tien goc, tien lai (interest), so du tiet kiem (amount)
    //Process:
    //B1: Khai bao cac bien double luu tien goc, lai suat theo phan tram, so lan tinh lai gop, tien lai va so du tiet kiem
    double principal, ratePercent, timesCompounded, interest, amount;
    //B2: Nhap tien goc, lai suat theo phan tram va so lan tinh lai gop tu ban phim
    cout << "Nhap tien goc: ";
    cin >> principal;
    cout << "Nhap lai suat theo phan tram: ";
    cin >> ratePercent;
    cout << "Nhap so lan tinh lai gop trong nam: ";
    cin >> timesCompounded;
    //B3: Tinh tien lai va so du tiet kiem
    interest = principal * pow((1 + (ratePercent / 100) / timesCompounded), timesCompounded) - principal;
    amount = principal + interest;  
    //B4: In bao cao ra man hinh
    cout << "Bao cao tiet kiem:" << endl;
    cout << "Tien goc: $" << fixed << setprecision(2) << principal << endl;
    cout << "Lai suat: " << ratePercent << "%" << endl;
    cout << "So lan lai gop: " << timesCompounded << endl;
    cout << "Tien lai: $" << fixed << setprecision(2) << interest << endl;
    cout << "So du tiet kiem: $" << fixed << setprecision(2) << amount << endl;
    return 0;
}