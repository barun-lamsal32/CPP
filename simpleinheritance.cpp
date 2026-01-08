//  Simple Inheritance

#include <iostream>
using namespace std;

class base
{
    int data1;   // By default , it is private

public:
    int data2;
    void setdata();
    int getdata1();
    int getdata2();
};

void base ::setdata()
{
    data1 = 10;
    data2 = 20;
}

int base ::getdata1()
{
    return data1;
}

int base ::getdata2()
{
    return data2;
}

class derived : public base

{
    int data3;

public:
    void process()
    {
        data3 = data2 * getdata1();
    }

    // class derived : private base
// setdata,getdata1,getdata2 become private and cannot access through main function, But instead of from main function, we can do

// void derived :: process (){
// setdata();    
//     }

    void display()
    {
        cout << "Value of data1 is " << getdata1() << "\n"; // since data1 is private, so 
        cout << "Value of data2 is " << data2 << "\n";
        cout << "Value of data3 is " << data3 << endl;
    }
};
int main()
{
    derived der;
    der.setdata();
    der.process();
    der.display();
    return 0;
}