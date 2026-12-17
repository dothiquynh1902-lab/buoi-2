#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    //Input: So tien khoan vay (loanAmount), lai suat hang nam theo phan tram (annualRatePercent), so lan thanh toan (numPayments) nhap tu ban phim;
    //Output: Bao cao khoan vay gom lai suat hang thang (monthlyRatePercent), so lan thanh toan, tien thanh toan hang thang (monthlyPayment), tong tien da tra (amountPaidBack), tien lai da tra (interestPaid)
    //Process:
    //B1: Khai bao cac bien double luu so tien khoan vay, lai suat hang nam theo phan tram, so lan thanh toan, lai suat hang thang theo phan tram, tien thanh toan hang thang, tong tien da tra va tien lai da tra
    double loanAmount, annualRatePercent, numPayments, monthlyRatePercent, monthlyPayment, amountPaidBack, interestPaid;
    //B2: Nhap so tien khoan vay, lai suat hang nam theo phan tram va so lan thanh toan tu ban phim
    cout << "Nhap so tien khoan vay: ";
    cin >> loanAmount;
    cout << "Nhap lai suat hang nam theo phan tram: ";
    cin >> annualRatePercent;
    cout << "Nhap so lan thanh toan: ";
    cin >> numPayments;
    //B3: Tinh lai suat hang thang theo phan tram, tien thanh toan hang thang, tong tien da tra va tien lai da tra
    monthlyRatePercent = annualRatePercent / 12;
    monthlyPayment = (loanAmount * (monthlyRatePercent / 100)) / (1 - pow(1 + (monthlyRatePercent / 100), -numPayments));
    amountPaidBack = monthlyPayment * numPayments;
    interestPaid = amountPaidBack - loanAmount;
    //B4: In bao cao ra man hinh
    cout << "Bao cao khoan vay:" << endl;
    cout << "Lai suat hang thang: " << fixed << setprecision(2) << monthlyRatePercent << "%" << endl;
    cout << "So lan thanh toan: " << numPayments << endl;
    cout << "Tien thanh toan hang thang: $" << fixed << setprecision(2) << monthlyPayment << endl;
    cout << "Tong tien da tra: $" << fixed << setprecision(2) << amountPaidBack << endl;
    cout << "Tien lai da tra: $" << fixed << setprecision(2) << interestPaid << endl;
    return 0;
}   