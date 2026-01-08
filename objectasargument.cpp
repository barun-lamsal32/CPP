// Passing Object As Function Arguments

#include<iostream>
using namespace std;

class complex {
    int a;
    int b;

    public:

    void getdata(int x, int y){
        a=x;
        b=y;
    }

    void sum(complex o1, complex o2){
        a=o1.a+o2.a;
        b=o1.b+o2.b;
    }

    void print(){
        cout<<"The complex number is "<<a<<" + "<<"i"<<b<<"\n";
    }
};

int main () {
complex o1,o2,o3;     // making objects
o1.getdata(1,2);      // passing two numbers as a+ib as arguments using object
o1.print();

o2.getdata(3,4);
o2.print();

o3.sum(o1,o2);       // it takes o1 ad o2 as object argument , and sum the complex numbers.
o3.print();

return 0;
}