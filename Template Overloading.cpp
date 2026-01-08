// Template Overloading

#include <iostream>
using namespace std;

template <class T>
class harry
{
public:
    T data;

    harry(T a)
    {
        data = a;
    }

    void display();
};

template <class T>
void harry<T>::display()          // Scope resolution operator
{ 
    cout << "The value is " << data << endl;
}

void func1(int a)
{
    cout << "This is func() " << a << endl;
}

template <class T>
void func1(T a)
{
    cout << "This is templatised func " << a << endl;
}

int main()
{
    harry<float> h(4.4);
    h.display();

    func1(12);           // Exact match takes the highest priority
    func1(1.6);

    return 0;
}