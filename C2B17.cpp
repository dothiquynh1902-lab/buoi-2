#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    //Input: Hai so nguyen ngau nhien (num1, num2) duoc sinh tu dong; tin hieu nhan phim de hien thi dap an;
    //Output: Phep cong can tinh va ket qua phep cong (sum) can le dep mat
    //Process:
    //B1: Khai bao cac bien int luu hai so nguyen ngau nhien va ket qua phep cong
    int num1, num2, sum;
    //B2: Sinh hai so nguyen ngau nhien
    srand(time(0));
    num1 = rand() % 100 + 1;
    num2 = rand() % 100 + 1;
    //B3: Tinh ket qua phep cong
    sum = num1 + num2;
    //B4: In ket qua ra man hinh
    cout << "Phep cong: " << num1 << " + " << num2 << " = " << sum << endl;
    return 0;
}