#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    //Input: Ten phim (movieName), so ve nguoi lon (adultTickets), so ve tre em (childTickets) nhap tu ban phim; gia ve 10.0 va 6.0; ty le giu lai 0.20;
    //Output: Tong doanh thu (grossBoxOffice), tien phong ve giu lai (netBoxOffice), tien tra nha phan phoi (distributorAmount)
    //Process:
    //B1: Khai bao hang so gia ve, ty le giu lai, bien string ten phim, bien int so ve va bien double tien doanh thu
    const double adultTicketPrice = 10.0, childTicketPrice = 6.0, retentionRate = 0.20;
    string movieName;
    int adultTickets, childTickets;
    double grossBoxOffice, netBoxOffice, distributorAmount;
    //B2: Nhap ten phim, so ve nguoi lon va so ve tre em tu ban phim
    cout << "Nhap ten phim: ";
    getline(cin, movieName);
    cout << "Nhap so ve nguoi lon: ";
    cin >> adultTickets;
    cout << "Nhap so ve tre em: ";
    cin >> childTickets;
    //B3: Tinh tong doanh thu, tien phong ve giu lai va tien tra nha phan phoi
    grossBoxOffice = (adultTicketPrice * adultTickets) + (childTicketPrice * childTickets);
    netBoxOffice = grossBoxOffice * retentionRate;
    distributorAmount = grossBoxOffice - netBoxOffice;
    //B4: In ket qua ra man hinh
    cout << fixed << setprecision(2);
    cout << "Ten phim: " << movieName << endl;
    cout << "Tong doanh thu: $" << grossBoxOffice << endl;
    cout << "Tien phong ve giu lai: $" << netBoxOffice << endl;
    cout << "Tien tra nha phan phoi: $" << distributorAmount << endl;
    return 0;
}