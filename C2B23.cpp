#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So luong co phieu mua/ban (1000), gia mua ($45.50/cp), gia ban ($56.90/cp), ty le hoa hong moi lan giao dich (2% = 0.02);
    //Output: Tien mua co phieu (purchaseAmount), hoa hong mua (purchaseCommission), tien ban co phieu (saleAmount), hoa hong ban (saleCommission), loi nhuan (profit)
    //Process:
    //B1: Khai bao hang so ty le hoa hong, cac bien double luu so luong co phieu mua/ban, gia mua/ban moi co phieu, tien mua co phieu, hoa hong mua, tien ban co phieu, hoa hong ban va loi nhuan
    const double commissionRate = 0.02;
    int numShares = 1000;
    double purchasePrice = 45.50;
    double salePrice = 56.90;
    double purchaseAmount, purchaseCommission, saleAmount, saleCommission, profit;  
    //B2: Tinh tien mua co phieu, hoa hong mua, tien ban co phieu, hoa hong ban va loi nhuan
    purchaseAmount = numShares * purchasePrice;
    purchaseCommission = purchaseAmount * commissionRate;
    saleAmount = numShares * salePrice;
    saleCommission = saleAmount * commissionRate;
    profit = (saleAmount - saleCommission) - (purchaseAmount + purchaseCommission);
    //B3: In ket qua ra man hinh
    cout << "Tien mua co phieu: $" << fixed << setprecision(2) << purchaseAmount << endl;
    cout << "Hoa hong mua: $" << fixed << setprecision(2) << purchaseCommission << endl;
    cout << "Tien ban co phieu: $" << fixed << setprecision(2) << saleAmount << endl;
    cout << "Hoa hong ban: $" << fixed << setprecision(2) << saleCommission << endl;
    cout << "Loi nhuan: $" << fixed << setprecision(2) << profit << endl;
    return 0;
}