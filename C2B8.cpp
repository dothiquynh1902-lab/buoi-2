#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Trong luong tung vat dung (12.5 pound), trong luong pallet rong (palletWeight), tong trong luong pallet + vat dung (totalWeight) nhap tu ban phim;
    //Output: So luong vat dung duoc xep chong len nhau tren pallet (widgetCount)
    //Process:
    //B1: Khai bao hang so trong luong moi vat dung, cac bien double luu trong luong va bien int luu so luong vat dung
    const double widgetWeight = 12.5;
    double palletWeight, totalWeight;
    int widgetCount;
    //B2: Nhap trong luong pallet rong va tong trong luong pallet + vat dung tu ban phim
    cout << "Nhap trong luong pallet rong (pound): ";
    cin >> palletWeight;
    cout << "Nhap tong trong luong pallet + vat dung (pound): ";
    cin >> totalWeight;
    //B3: Tinh so luong vat dung duoc xep chong len nhau tren pallet
    widgetCount = static_cast<int>((totalWeight - palletWeight) / widgetWeight);
    //B4: In ket qua ra man hinh
    cout << "So luong vat dung duoc xep chong len nhau tren pallet: " << widgetCount << endl;
    return 0;
}