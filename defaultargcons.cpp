//  COnstructors with default arguments

#include<iostream>
using namespace std;

class data{
    int a,b,c;
    public:
    data(int x=30,int y=40,int z=50){          //default arguments
        a=x;
        b=y;
        c=z;
    }

    void print (){
        cout<<"The values are "<<a <<","<<b <<"and"<< c<<"\n";
    }
};

int main () {
data d1(1,2,3);
d1.print();

data d2(1,2);
d2.print();

data d3(1);
d3.print();

return 0;
}