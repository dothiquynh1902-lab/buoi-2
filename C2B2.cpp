#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So ve hang A, B, C nhap tu ban phim; gia ve 15.0, 12.0, 9.0;
    //Output: Tong so tien thu duoc tu cac ve ban ra (totalRevenue) dinh dang fixed, 2 chu so thap phan, luon hien dau thap phan
    //Process:
    //B1: Khai bao cac bien so luong ve (int), gia ve va tong doanh thu (double)
    int ticketsA, ticketsB, ticketsC;
    double priceA = 15.0, priceB = 12.0, priceC = 9.0, totalRevenue;
    //B2: Nhap so luong ve A, B, C tu ban phim
    cout << "Nhap so luong ve hang A: ";
    cin >> ticketsA;
    cout << "Nhap so luong ve hang B: ";
    cin >> ticketsB;
    cout << "Nhap so luong ve hang C: ";
    cin >> ticketsC;
    //B3: Tinh tong doanh thu
    totalRevenue = ticketsA * priceA + ticketsB * priceB + ticketsC * priceC;
    //B4: In ket qua ra man hinh
    cout << "Tong so tien thu duoc tu cac ve ban ra: $" << fixed << setprecision(2) << totalRevenue << endl;
    return 0;
}