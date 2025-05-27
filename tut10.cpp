#include<iostream>
using namespace std;
int sum(int a,int b){
    return a + b;
}
int sum(int x, int y, int z){
    return x*y*z;
}
                      // Function Overloading
int main () {
    int a,b,x,y,z;
    cout<<"Enter two numbers to find their sum ";
    cin>>a>>b;
    cout<<"Enter three numbers to find their product ";
    cin>>x>>y>>z;
    cout<<"The sum is "<<sum(a,b);
    cout<<"\nThe product is "<<sum(x,y,z);
return 0;
}