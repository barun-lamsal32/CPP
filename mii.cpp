#include <iostream>
using namespace std;

class b1
{
protected:
    int a1;

public:
    int getdata(int a)
    {
        a1 = a;
    }
};

class b2
{
protected:
    int b2;

public:
    void gd(int b)
    {
        b2 = b;
    }
};

class derived : public b1, public b2
{
public:
    void display()
    {
        cout << "The sum is " << a1 + b2 << endl;
    }
};

int main()
{
    derived o1;
    o1.getdata(1);
    o1.gd(188);
    o1.display();
    return 0;
}