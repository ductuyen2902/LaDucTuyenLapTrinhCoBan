#include <iostream>
using namespace std;
int main(){
    /* Vong lap trong lap trinh de thuc hien cac cau lenh lap theo dieu kien. Co 3 loai vong lap :
    // 1. for : biet truoc so lan lap
    // 2. While : lap theo dieu kien
    // 3. do-while : thuc hien 1 lan sau do moi kiem tra dieu kien
    */
    // int sum = 0;
    // for(int i = 1;i <= 5;i++){
    //     sum = sum + i;
    // }
    // cout<<sum;


    // int sum = 0,i=1;
    // while(i <=5 )
    // {
    //     sum = sum + i;
    //     i++;
    // }
    // cout<<sum;


    //3. do-while: giong While nhung luon luon chhay khoi lenh 1 lan sau do moi check dieu kien
    // int sum = 0, i=1;
    // do
    // {
    //     sum = sum +i;
    //     i++;
    // } while (i <=5);
    // cout<<sum;


    // 4. Vong lap vo han
    // for(;true;){
    //     cout<<" OK ";
    // }

    //bai tap: in ra man hinh 5 dieu Bac Ho da.y 3000 nghin` la^`n
    // for(int i=1;i <= 3000;i++){
    //     cout<<"========La^`n "<<i<<"========\n";
    //     cout<<endl;
    //     cout<<endl;
    //     cout<<"1.YEU TO QUOC, YEU DONG BAO"<<endl;
    //     cout<<endl;
    //     cout<<"2.HOC TAP TOT LAO DONG TOT"<<endl;
    //     cout<<endl;
    //     cout<<"3.DOAN KET TOT KY LUAT TOT"<<endl;
    //     cout<<endl;
    //     cout<<"4.GIU GIN VE SINH THAT TOT"<<endl;
    //     cout<<endl;
    //     cout<<"5.KHIEM TON THAT THA DUNG CAM"<<endl;
    //     cout<<endl;
    //     cout<<endl;
    // }


    //5. tu khoa su dung trong vong lap
    //5.1. break thoat khoi vong lap
    // for(int i =1;i <= 5 ; i++){
    //     if(i == 3 )
    //     break;//thoat khoi vong lap
    //     cout<<i<<"  ";
    // }


    //5.2. continue: bo qua va tiep tuc lap
    // for(int i =1;i <= 5 ; i++){
    //     if(i == 3 )
    //     continue;
    //     cout<<i<<"  ";
    // }



    //6. vong lap long nhau
//     for(int i = 0 ; i< 5 ; i++)
//     {
//         for (int i = 0;i<5;i++)
//         {
//         cout<<"X  ";
//     }
//     cout<<"\n";
// }


// vi du: BAI 4 CHUONG 4 
// ban dau : 5
// buoc nhay: +5
// dieu kien: = 5, = 10 , = 15 , = 20 , = 25 , = 30
for(int i = 5;i<=30;i=i+5){
    cout<<i<<"phut: "<<i * 3.6<<"CALO"<<endl;
}
    return 0;
}