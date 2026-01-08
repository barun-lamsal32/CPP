// Constructors in C++ and its types

#include<iostream>
using namespace std;

class complex{
    int a,b;
    public:
     complex(int x,int y){                   // parametrised constructor
        a=x;
        b=y;
        cout<<"This is constructor which run automatically after creating objects \n";
    }
    void print(){
        cout<<"The complex is "<<a<<" + "<<b<<"i\n";
    }
    
};
int main () {
complex c1(1,2);   // it is implicit call
complex c2(2,3);
 // explicit call = complex c1 = complex(1,2)
 
c1.print();
c2.print();
return 0;
}