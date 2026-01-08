#include<iostream>
using namespace std;

int add(int a, int b = 10, int c=20){
return a+b+c;
}

int main () {
    int a,b,c;
    cout<<"Enter three integers: ";
    cin>>a>>b>>c;

    cout<<"The sum(due to default argument) is if we call function as add("<<a<<") is: "<<add(a);
    cout<<"\nThe sum(due to default argument) is if we call function as add("<<a<<b<<") is: "<<add(a,b);
    cout<<"\nThe sum without default argument is: "<<add(a,b,c);

return 0;
}