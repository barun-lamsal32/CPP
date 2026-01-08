// Friend classes and Member friend function
// Member friend function of class(making freind of one function of class to another class)

#include<iostream>
using namespace std;

class complex;

class calculator{
    public:
    int add(int a,int b){
        return (a+b);
    }

    int sum(complex,complex);
};

class complex {
    int a,b;
    friend int calculator :: sum(complex,complex);
    public:
    void setdata(int x,int y){
        a=x;
        b=y;
    }

    void getdata(){
        cout<<"Your number is "<<a<<" +"<<b<<"i\n";
    }

};

int calculator :: sum(complex o1,complex o2){
    return (o1.a + o2.a);
}

int main () {
class complex o1,o2;
calculator calc;

o1.setdata(1,2);
o2.setdata(2,3);

int res=calc.sum(o1,o2);
cout<<"The sum of real part of complex number is "<<res;
return 0;
}