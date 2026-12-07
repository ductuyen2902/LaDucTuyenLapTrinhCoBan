#include <iostream>
using namespace std;
int main()
{
    // Viet chuongw nha^.p vao` lan^` luot so tie^`n
    // ma` Giang kie^'m duoc trong 2 ngay` .Tinh'
    // so^' tie^`n trung binh` ma` Giang kiem duoc 
    // moi^~i ngay`
    //================Phan tich van de=========================
    // -input : so^' tie^`n ngay` 1 va` so^' tie^`n ngay` 2
    // -output : trung binh` mo^~i ngay`
    // -process :
    // B1 : khai ba'o bie^'n : m1, m2, tb
    int m1,m2;
    double tb;
    // B2 : nhap du lieu
    cout<<"nhap so tien ngay 1 : ";
    cin>>m1;
    cout<<"nhap so tien ngay 2 : ";
    cin>>m2;
    // B3 : tinh trung binh`
    tb = (double)(m1+m2)/2;
    // B4 : in ket qua
    cout<<"TB: "<<tb;
    return 0;
}

