#include <iostream>
using namespace std;
int fib(int n)
{
    if (n < 2)
    {
        return 1;
    }
    else
    {
        return fib(n - 2) + fib(n - 1);
    }
}
int main()
{
    int n;
    cout << "Enter nth term to be found for fibonacii series ";
    cin >> n;
    cout << "The " << n << "th term number of fibonacii series is " << fib(n);
}
