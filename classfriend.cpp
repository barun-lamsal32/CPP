// Making friend class
#include <iostream>
using namespace std;

class complex;

class calculator
{
public:
    int realsum(complex, complex);
    int comcomplex(complex, complex);
};

class complex
{
    int a, b;
    friend class calculator;

public:
    void getdata(int x, int y)
    {
        a = x;
        b = y;
    }

    void print()
    {
        cout << "The complex is " << a << "+" << b << "i\n";
    }
};

int calculator ::realsum(complex o1, complex o2)
{
    return (o1.a + o2.a);
}

int calculator ::comcomplex(complex o1, complex o2)
{
    return (o1.b + o2.b);
}
int main()
{
    complex o1, o2;
    calculator calc;

    o1.getdata(1, 2);
    o2.getdata(2, 3);

    o1.print();
    o2.print();

    int res = calc.realsum(o1, o2);
    int ress = calc.comcomplex(o1, o2);

    cout << "The sum of real part is " << res << endl;
    cout << "The sum of complex part is " << ress << "i";

    return 0;
}
