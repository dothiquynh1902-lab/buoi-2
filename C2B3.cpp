#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    //Input: Diem 5 bai kiem tra (score1, score2, score3, score4, score5) nhap tu ban phim;
    //Output: Gia tri trung binh 5 bai kiem tra (averageScore) dinh dang fixed, 1 chu so thap phan
    //Process:
    //B1: Khai bao cac bien kieu double luu 5 diem kiem tra va diem trung binh
    double score1, score2, score3, score4, score5, averageScore;
    //B2: Nhap 5 diem kiem tra tu ban phim
    cout << "Nhap diem bai kiem tra 1: ";
    cin >> score1;
    cout << "Nhap diem bai kiem tra 2: ";
    cin >> score2;
    cout << "Nhap diem bai kiem tra 3: ";
    cin >> score3;
    cout << "Nhap diem bai kiem tra 4: ";
    cin >> score4;
    cout << "Nhap diem bai kiem tra 5: ";
    cin >> score5;
    //B3: Tinh diem trung binh
    averageScore = (score1 + score2 + score3 + score4 + score5) / 5.0;
    //B4: In ket qua ra man hinh
    cout << fixed << setprecision(1) << "Diem trung binh la: " << averageScore << endl;
    return 0;
}