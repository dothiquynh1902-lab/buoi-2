#include <iostream>
#include <string>
using namespace std;

int main() {
    //Input: Ten nguoi choi (name), tuoi (age), ten thanh pho (city), ten truong dai hoc (college), linh vuc chuyen mon (profession), loai dong vat (animal), ten thu cung (petName) nhap tu ban phim;
    //Output: Cau chuyen hoan chinh chen cac thong tin nguoi choi vao dung vi tri
    //Process:
    //B1: Khai bao cac bien string luu ten nguoi choi, ten thanh pho, ten truong dai hoc, linh vuc chuyen mon, loai dong vat, ten thu cung va bien int luu tuoi
    string name, city, college, profession, animal, petName;
    int age;
    //B2: Nhap ten nguoi choi, tuoi, ten thanh pho, ten truong dai hoc, linh vuc chuyen mon, loai dong vat va ten thu cung tu ban phim
    cout << "Nhap ten nguoi choi: ";
    getline(cin, name);
    cout << "Nhap tuoi: ";
    cin >> age;
    cin.ignore(); // Xoa bo nho dem sau khi nhap tuoi
    cout << "Nhap ten thanh pho: ";
    getline(cin, city);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, college);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, profession);
    cout << "Nhap loai dong vat: ";
    getline(cin, animal);
    cout << "Nhap ten thu cung: ";
    getline(cin, petName);
    //B3: In cau chuyen hoan chinh ra man hinh
    cout << "Co mot nguoi ten la " << name << ", " << age << " tuoi, song o " << city << ".\n";
    cout << "O " << college << ", " << name << " da hoc thanh cong va tro thanh mot " << profession << ".\n";
    cout << "Mot ngay, " << name << " da nhan mot con " << animal << " va dat ten la " << petName << ".\n";
    cout << "Tu do, " << name << " va " << petName << " da song hanh phuc ben nhau o " << city << "." << endl;
    return 0;
}