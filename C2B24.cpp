#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Chieu dai hang (R), khoang trong cum cuoi tru (E), khoang cach giua cac day leo (S) don vi feet nhap tu ban phim; so dau hang co cum cuoi tru (2);
    //Output: So luong cay nho se phu hop trong hang (vines)
    //Process:
    //B1: Khai bao hang so so dau hang co cum cuoi tru, cac bien double luu chieu dai hang, khoang trong cum cuoi tru, khoang cach giua cac day leo va so luong cay nho
    const int endPosts = 2;
    double R, E, S;
    int vines;
    //B2: Nhap chieu dai hang, khoang trong cum cuoi tru va khoang cach giua cac day leo tu ban phim
    cout << "Nhap chieu dai hang (feet): ";
    cin >> R;
    cout << "Nhap khoang trong cum cuoi tru (feet): ";
    cin >> E;
    cout << "Nhap khoang cach giua cac day leo (feet): ";
    cin >> S;
    //B3: Tinh so luong cay nho se phu hop trong hang
    vines = static_cast<int>((R - E) / S) + endPosts;
    //B4: In ket qua ra man hinh
    cout << "So luong cay nho se phu hop trong hang: " << vines << endl;
    return 0;
}