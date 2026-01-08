// Class templates with Default Parameters

#include <iostream>
using namespace std;

template <class T1 = int, class T2 = float, class T3 = char>

class harry
{
public:
    T1 a;
    T2 b;
    T3 c;

    harry(T1 x, T2 y, T3 z)
    {
        a = x;
        b = y;
        c = z;
    }

    void disply()
    {
        cout << "The value of a is " << a << "\n";
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
    }
};

int main()
{
    harry<> h(10, 20.20, 'c');  // take default parameters
    h.disply();

    cout << endl;

    harry<int, char, char> g(10, 'c', 'c');
    g.disply();

    return 0;
}