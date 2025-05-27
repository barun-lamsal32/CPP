#include<iostream>
using namespace std;
int main () {

                  // pointer

    int a;
    int *b = &a;
    cout<<"Enter value of a \n";
    cin>>a;
    cout<<"THe value of a(using normal variable) is  " <<a ;
    cout<<"\nThe address of a(without pointer variable) is  " <<&a ;
    cout<<"\n The adress of a(using pointer) is "<<b;
    cout<<"\nThe value of a(using pointer variable) is  " <<*b ;

                   // pointer to pointer

    int **c = &b;
    cout<< "\nThe value of a (using pointer to pointer variable) is "<<**c;
    cout<<"\nThe adress of b(normal variable) is "<<&b;
    cout<<"\nTHE adress of b(using pointer) is "<<c;


    return 0;
}

