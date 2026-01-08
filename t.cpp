#include <iostream>
using namespace std;

template <class T>
class vector
{
public:
    int size;
    T *arr;

    vector(int m)
    {
        size = m;
        arr = new T[size];
    }

    T dotproduct(vector &v)
    {
        T d = 0;
        for (int i = 0; i < size; i++)
        {
            d += this->arr[i] * v.arr[i]; // this is a pointer to the object that called the method.

                                          // So this->arr[i] accesses the arr of the object on which dotProduct() was called.
        }
        return d;
    }
};
int main()
{
    vector<float> v1(3);
    v1.arr[0] = 1.4;
    v1.arr[1] = 2.4;
    v1.arr[2] = 3.4;

    vector<float> v2(3);
    v2.arr[0] = 1.2;
    v2.arr[1] = 3.4;
    v2.arr[2] = 2.3;

    float a = v1.dotproduct(v2);
    cout << a << endl;
    return 0;
}