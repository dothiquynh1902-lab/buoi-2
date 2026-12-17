#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: So banh moi tui (30), so khau phan moi tui (10), calories moi khau phan (300), so banh da an (cookiesEaten) nhap tu ban phim;
    //Output: Tong so calories da tieu thu (totalCalories)
    //Process:
    //B1: Khai bao hang so thong tin dinh duong, bien int so banh da an va bien double calories
    const int cookiesPerBag = 30, servingsPerBag = 10, caloriesPerServing = 300;
    int cookiesEaten;
    double totalCalories;
    //B2: Nhap so banh da an tu ban phim
    cout << "Nhap so banh da an: ";
    cin >> cookiesEaten;
    //B3: Tinh tong so calories da tieu thu
    totalCalories = (cookiesEaten / cookiesPerBag) * servingsPerBag * caloriesPerServing;
    //B4: In ket qua ra man hinh
    cout << "Tong so calories da tieu thu: " << fixed << setprecision(2) << totalCalories << endl;
    return 0;
}