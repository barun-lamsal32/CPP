#include<iostream>
using namespace std;
void pswap (int *x, int *y){
int t = *x;
*x = *y;
*y = t;
}
void swap (int a, int b){
    int tt=a;
    a=b;
    b=tt;
}
int main () {
    int n1,n2;
    cout<<"Enter value of n1 ";
    cin>>n1;
    cout<<"Enter value of n2 ";
    cin>>n2;
    cout<<"-----------------------------------------------";
    cout<<"\nBefore calling function, the n1 and n2 is     "<<n1 <<"\t"<< n2;
    swap(n1,n2);
    cout<<"\n After calling swap function, the n1 and n2 is    "<<n1 << "\t" <<n2;
     pswap(&n1,&n2);           // if psawp is called earlier then n1 and n2 change in all case.
    cout<<"\n After calling pswap function, the n1 and n2 is    "<<n1 <<"\t" <<n2; 
    return 0;
}

