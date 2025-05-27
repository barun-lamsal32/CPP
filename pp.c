#include<iostream>
using namespace std;
int main () {
    // pointer
    int a;
    int *b = &a;
    cout<<"Enter value of a \n";
    cin>>a;
    cout<<"THe value of a is  \n" <<a ;
    cout<<"The address of a is  \n" <<&a ;
    cout<<"The value of a is  \n" <<*b ;
    return 0;
}

