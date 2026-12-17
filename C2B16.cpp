#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Gia tri thuc cua tai san (actualValue) va thue suat hien hanh cho moi $100 gia tri danh gia (taxRatePerHundred) nhap tu ban phim; ty le danh gia 60% (0.60); mien thue $5,000; 4 ky thanh toan/nam;
    //Output: Thue bat dong san hang nam (annualTax) va hoa don thue hang quy (quarterlyBill) dinh dang fixed, 2 chu so thap phan
    //Process:
    //B1: Khai bao hang so ty le danh gia, mien thue, so ky thanh toan/nam, cac bien double luu gia tri thuc cua tai san, gia tri danh gia, thue bat dong san hang nam va hoa don thue hang quy
    const double assessmentRate = 0.60, exemptionAmount = 5000.0;
    const int paymentsPerYear = 4;
    double actualValue, assessmentValue, annualTax, quarterlyBill;  
    double taxRatePerHundred;
    //B2: Nhap gia tri thuc cua tai san va thue suat hien hanh cho moi $100 gia tri danh gia tu ban phim
    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> actualValue;
    cout << "Nhap thue suat hien hanh cho moi $100 gia tri danh gia: ";
    cin >> taxRatePerHundred;
    //B3: Tinh gia tri danh gia, thue bat dong san hang nam va hoa don thue hang quy
    assessmentValue = actualValue * assessmentRate;
    annualTax = (assessmentValue - exemptionAmount) * taxRatePerHundred / 100;
    quarterlyBill = annualTax / paymentsPerYear;
    //B4: In ket qua ra man hinh
    cout << "Thue bat dong san hang nam: $" << fixed << setprecision(2) << annualTax << endl;
    cout << "Hoa don thue hang quy: $" << fixed << setprecision(2) << quarterlyBill << endl;
    return 0;
}