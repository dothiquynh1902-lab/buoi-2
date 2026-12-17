#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So luong nguoi tham du bua tiec (numGuests) va duong kinh loai pizza (diameter) don vi inches nhap tu ban phim; moi nguoi 4 mieng; dien tich moi mieng 14.125; hang so PI;
    //Output: So luong pizza can mua (pizzasNeeded)
    //Process:
    //B1: Khai bao hang so PI, dien tich moi mieng, so mieng moi nguoi, bien int so nguoi tham du va cac bien double luu kich thuoc/so luong pizza
    const double PI = 3.14159, areaPerSlice = 14.125;
    const int slicesPerPerson = 4;
    int numGuests;
    double diameter, pizzaArea, totalSlices, pizzasNeeded;
    //B2: Nhap so luong nguoi tham du va duong kinh loai pizza tu ban phim
    cout << "Nhap so luong nguoi tham du bua tiec: ";
    cin >> numGuests;
    cout << "Nhap duong kinh loai pizza (inches): ";
    cin >> diameter;
    //B3: Tinh dien tich chiec pizza, tong so mieng can thiet va so luong pizza can mua
    pizzaArea = PI * (diameter / 2) * (diameter / 2);
    totalSlices = numGuests * slicesPerPerson;
    pizzasNeeded = totalSlices / (pizzaArea / areaPerSlice);
    //B4: In ket qua ra man hinh
    cout << fixed << setprecision(2) << "So luong pizza can mua: " << pizzasNeeded << endl;
    return 0;
}