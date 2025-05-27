#include<iostream>
using namespace std;
int main (){
    float a=456;
    float &b=a;
    int x=32;
    float y=45.54;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout<< "x is " << float(x) << endl;
    cout<< "y is " << int(y) << endl;
    return 0;
}