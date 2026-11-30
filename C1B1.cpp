#include <iostream>
using namespace std;
int main()
{
    /*
    phan tich bai toan ca^`n lam` ro~:
       - input la` gi`
       - output la` gi`
       - process cac buoc thuc hie^.n
       input: 50 , 100
       output: tinh tong 2 so nguyyen va gan cho bien total
       process:
           1. khai bao bien a, b, total
           2. nhap gia tri cho a va b
           3. tinh tong va gan gia tri cho total
           4. in ket qua ra man hinh
    */
        //    1. khai bao bien a, b, total
        int a ,b ,total; //defalt = 0
        //    2. nhap gia tri cho a va b
        a = 50; 
        b=100;
        //    3. tinh tong va gan gia tri cho total
        total = a + b;
        //    4. in ket qua ra man hinh 
        cout<<"a+b="<<total;  

    return 0;
}