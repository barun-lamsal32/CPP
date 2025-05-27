#include<iostream>
using namespace std;
int main () {

//                           Arrays and pointers

int m[5];
int *p=m;
for(int i=0;i<5;i++){
    cout<<"\tEnter value for m["<<i<<"] ";
    cin>> *(p+i);
}
cout<<"The elements are ";
for(int i=0;i<5;i++){
    cout << "\t" << *(p + i);
}
return 0;
}









