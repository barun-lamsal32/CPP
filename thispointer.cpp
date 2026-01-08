// This pointer
// A keyword which is a pointer which points to the object which invokes member function.

#include <iostream>
using namespace std;

class A
{
    int a;

public:
    // void setdata(int a){
    //     this->a=a;
    // }

    A &setdata(int a)
    {
        this->a = a;
        return *this;
    }
    void getdata()
    {
        cout << "The value of a is " << a;
    }
};
int main()
{
    A a;
    a.setdata(4).getdata(); // Here this return object so setdata is object and setobject.getdata gives output also
    // a.getdata();
    return 0;
}