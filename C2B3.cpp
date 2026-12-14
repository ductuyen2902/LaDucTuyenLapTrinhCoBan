#include <iostream>

using namespace std;

int main() {
    double d1, d2, d3, d4, d5;

    // nha^.p diem 5 bai` kiem tra
    cout << "Nhap diem 5 bai kiem tra: ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;

    // tinh' diem trung binh`
    double tb = (d1 + d2 + d3 + d4 + d5) / 5.0;
    int lamTron = (int)(tb * 10 + 0.5);
    int phanNguyen = lamTron / 10;
    int phanThapPhan = lamTron % 10;

    cout << "Diem trung binh la: " << phanNguyen << "." << phanThapPhan;

    return 0;
}
