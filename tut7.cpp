#include<iostream>
#include<cstring>
using namespace std;
int main() {
    typedef struct student {
        int roll;
        char address[50];
    }s;
    s harry;
    s ram;
    s sudis;
    harry.roll = 13;
    strcpy(harry.address, "Pokhara");
    sudis.roll=39;
    strcpy(sudis.address, "Birauta,Pokhara");
    cout<<"\nRoll no. of harry is "<<harry.roll;
    cout<<"\nAddress of harry is "<<harry.address;
    cout<<"\nRoll no. of Sudis is "<<sudis.roll;
    cout<<"\nAdress of Sudis is "<<sudis.address;

    return 0;
    
} 