/*
File chia ra lam 2 loai tuong ung voi 2 stream xu ly file:
1. nhi. pha^n: anh', audio,...binary stream
2. Van ban: .txt, .data,.... Text stream
trong C++ su dung thu vien <fstream>:
- ifstream: chi doc file
- ofstream: chi ghi file
- fstream: ca doc ca ghi file
quy trinh xu ly file luon luon co 3 buoc:
B1. mo file : url file ,mode
mode: 
-app (append): chen vao cuoi file
-ate (at end): dat tro chuot vao cuoi file
-in(input): mo file de doc
-out(output): mo file de ghi
-trunc(truncate): xoa tat ca data va mo

B2. Doc/ghi du lieu 
B3. Dong file
*/
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
using namespace std;
int main()
{
    fstream data_file;
    string line;
    cout<<"=======READ FILE========"<<endl;
    //B1. mo file
    data_file.open("data.txt",ios::in);
    //B2 doc file
    while (!data_file.eof())
    {
        // doc du lieu tung dong gan vao bien line
        getline(data_file,line);
        cout<<line<<endl;
        // tach du lieu trong dong`
        stringstream ss(line);
        string hoten, lop , diemTB;
        if(getline(ss,hoten,';')&&
           getline(ss,lop,';')&&
           getline(ss,diemTB)&&
           stod(diemTB)>=5){
            cout<<"Thong tin sinh vien: "<<endl;
            cout<<"- Ho ten: "<<hoten<<endl;
            cout<<"- lop: "<<lop<<endl;
            cout<<"- DiemTB: "<<diemTB<<endl;
           }
    }
    
    //b3 dong file
    data_file.close();

    //===========Ghi FILE===========
    cout<<"===========WRITE FILE============"<<endl;
    //B1. Mo file
    data_file.open("data.txt",ios::out   |   ios::app);
    //B2. ghi file
    string newLine = "LaDucZen;CNTT 20-04;9.9999999";
    data_file<<"\n"<<newLine;
    //B3. dong file
    data_file.close();
    cout<<"ghi file thanh cong!";
    return 0;
} 