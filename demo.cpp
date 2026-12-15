// #include <iostream>
// using namespace std;
// int main(){
//     string name = "haniya ";
//     int age =18;
//     float cgp=18.3;
//     char grade='B';
//     bool isstudent=false;
//     int maths,urdu,ps,english,physics;
//     int totalsubjs;
//     float per;
//     cout<<"maths kay num batao"<<endl;
//     cin>>maths;
//     cout<<"urdu kay num batao"<<endl;
//     cin>>urdu;
//     cout<<"ps kay num batao"<<endl;
//     cin>>ps;
//     cout<<"english kay num batao"<<endl;
//     cin>>english;
//     cout<<"physics kay num batao"<<endl;
//     cin>>physics;
//     totalsubjs=maths+urdu+ps+english+physics;
//     per=(float)totalsubjs*100/500;
// cout<<name<<endl;
// cout<<age<<endl;
// cout<<cgp<<endl;
// cout<<grade<<endl;
// cout<<isstudent<<endl;
// cout<<per<<endl;
// cout<<totalsubjs<<endl;
// maths+=10;
// cout<<maths<<endl;
// urdu-=10;
// cout<<urdu<<endl;
// ps*=2;
// cout<<ps<<endl;
// english/=2;
// cout<<english;
// physics%=2;
// cout<<physics<<endl;
// return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//  cout<<"a ki value batao"<<endl;
//  cin>>a;
//  cout<<"b ki value batao"<<endl;
//  cin>>b;
//  cout<<(a<b)<<endl;
//  cout<<(a>b)<<endl;
//  cout<<(a==b)<<endl;
//  cout<<(a<=b)<<endl;
//  cout<<(a>=b)<<endl;
//  cout<<(a!=b)<<endl;
//  return 0;
// }

#include <iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter your marks"<<endl;
    cin>>marks;
    if(marks>60)
    {
        cout<<"pass"<<endl;
    }  
    else{
        cout<<"fail"<<endl;
    }
    return 0;
}