#include<iostream>
using namespace std;
int sum(int a,int b);     // Here a and b are formal parameters.  //   Function prototype
void g();
int main (){
    int n1,n2;
    cout<<"ENter first number ";
    cin>>n1;
    cout<<"ENter second number ";
    cin>>n2;
     g();
    sum (n1,n2);        // Here n1 and n2  are actual parameter
    return 0;
}
    int sum (int a, int b) {   
                                // Here a and b are formal parameter that take value from calling function
        int c;
        c=a+b;
        cout<<"The sum is " << c;

    }
    void g () {
        cout<<"Hello\n";
    }
