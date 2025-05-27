#include<iostream>
using namespace std;
int fact (int n) {
    if (n<=1){
        return 1;
    }
    else {
        return n * fact(n-1);
    }
}
int main () {
int n;
cout<<"Enter number whose factorial is to be found ";
cin>>n;
cout<<"The factorial of"<< n << " is " << fact( n);
return 0;

}
