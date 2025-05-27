#include<iostream>
using namespace std;
int main () {
struct student {
    int roll;
    char name[50];
    char adress [50];
}s;
cout<<"Enter name of student ";
cin>>s.name;
cout<<"Enter address of student ";
cin>>s.adress;
cout<<"Enter roll no. ";
cin>>s.roll;
cout<<"\nThe enter detail of student is : \n";
cout<<"\nName = " <<s.name;
cout<<"\nAddress = "<<s.adress;
cout<<"\nRoll no. = "<<s.roll;
return 0;
}











