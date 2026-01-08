// Friend Function in C++

#include<iostream>
using namespace std;

class complex {
    int a,b;
    
    public:
    void getdata(int x,int y){
        a=x;
        b=y;
    }

    friend complex sum(complex o1,complex o2);  // using friend function , it will now acess data of this class

    void print(){
        cout<<"The complex number is "<<a<<" +"<<b<<"i\n";
    }
};

complex sum(complex o1,complex o2){
    complex o3;              // creating another one more object o3.
    o3.getdata((o1.a+o2.a),(o1.b+o2.b));   // adding the complex numbers 
    return o3;               // return the sum value of complex numbers

}
int main () {
    
complex o1,o2,summ;
o1.getdata(1,2);
o1.print();

o2.getdata(2,3);
o2.print();

 summ = sum(o1,o2);    // passing o1,o2 as argument to sum function which will return sum value of two complex numbers
 summ.print();

return 0;
}

// Properties of Friend Function :
//  1. Not in the scope of class.
//  2. Since it isnot in the scope of the class, it cannot be called from the object of that class. c1.sumcomplex() is invalid.
//  3. Can be invoked without the help of any objects.
//  4. Usually contains the objects as arguments.
//  5. Can be declared inside public or private section of class.
//  6. It cannot access the members directly by their names and need object_name.member_name to access any member.