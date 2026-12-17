#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Chi phi hang thang cua khoan vay (loan), bao hiem (insurance), xang (gas), dau (oil), lop (tires), bao duong (maintenance) nhap tu ban phim;
    //Output: Tong chi phi hang thang (totalMonthlyCost) va tong chi phi hang nam (totalAnnualCost)
    //Process:
    //B1: Khai bao hang so so thang trong nam va cac bien double luu tung khoan chi phi, tong thang, tong nam
    const int monthsInYear = 12;
    double loan, insurance, gas, oil, tires, maintenance, totalMonthlyCost, totalAnnualCost;
    //B2: Nhap chi phi hang thang tu ban phim
    cout << "Nhap chi phi hang thang cua khoan vay: ";
    cin >> loan;
    cout << "Nhap chi phi hang thang cua bao hiem: ";
    cin >> insurance;
    cout << "Nhap chi phi hang thang cua xang: ";
    cin >> gas;
    cout << "Nhap chi phi hang thang cua dau: ";
    cin >> oil;
    cout << "Nhap chi phi hang thang cua lop: ";
    cin >> tires;
    cout << "Nhap chi phi hang thang cua bao duong: ";
    cin >> maintenance;
    //B3: Tinh tong chi phi hang thang va tong chi phi hang nam
    totalMonthlyCost = loan + insurance + gas + oil + tires + maintenance;
    totalAnnualCost = totalMonthlyCost * monthsInYear;
    //B4: In ket qua ra man hinh
    cout << "Tong chi phi hang thang: $" << fixed << setprecision(2) << totalMonthlyCost << endl;
    cout << "Tong chi phi hang nam: $" << fixed << setprecision(2) << totalAnnualCost << endl;
    return 0;
}