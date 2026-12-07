/*
String - kieu chuoi^~  : luu tru nhieu ky tu ( char ) ,
 gia tri cua kieu chuoi phai dat trong cap da^'u " "
 Ci du : "CNTT 20-04"; "HTML"
 */
// muon su dung kieu string, phai
// su dung thu vien string
#include <iostream>
#include <string>
using namespace std;
int main()
{
    // khai bao bien va gan gia tri string
    string s1 = "xin chao";
    string s2("C++");
    string s3 = {'H', 'T', 'M', 'L'};
    string s4 = s1 + ' ' + s2;
    cout << s4;
    return 0;
}