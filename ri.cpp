#include<iostream>
using namespace std;

int main (){
    int a = 64;
    int *iptr=&a;
    char ch = 'C';
    char *cptr=&ch;
    cptr=reinterpret_cast<char *>(iptr);
    cout<<"Value at cptr: "<<*cptr<<endl;

}