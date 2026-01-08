// Constructors Overloading 

#include<iostream>
using namespace std;

class complex {
    int a,b;
    public:
    complex(int x,int y){
        a=x;
        b=y;
    }

    complex(int z){
        a=z;
        b=0;
    }

    complex () {
        a=0;
        b=0;
    }

    void print(){
        cout<<"The complex number is "<<a<<" + "<<b<<"i\n";
    }
};
int main () {
complex c1(1,2);
complex c2(1);
complex c3;

c1.print();
c2.print();
c3.print();

return 0;
}