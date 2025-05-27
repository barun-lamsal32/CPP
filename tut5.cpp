#include<iostream>
#include<iomanip>
using namespace std;
int main () {
    int a,b,c,d;
    cout<<"Enter four numbers: ";
    cin>>a;
    cin>>b;
    cin>>c;
    cin>>d;
    cout<<"The first number is : " <<setw(5)<<a<<endl;
    cout<<"The second numbers is: " <<setw(5)<<b<<endl;
    cout<<"The third number is : "<<setw(5)<<c<<endl;
    cout<<"The fourth number is: "<<setw(5)<<d<<endl;
}