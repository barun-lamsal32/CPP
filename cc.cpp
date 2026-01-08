// Copy Constructors

#include<iostream>
using namespace std;

class data{
    int a;
    public:
    data(){
        a=0;
    }
    data(int num){
        a=num;
    }
    data(data &obj){              // copy constructors syntax
        cout<<"Copy constructors called\n";
        a= obj.a;
    }
    void print(){
        cout<<"The value is "<<a<<endl;
    }
};

int main () {
data d1,d2,d3(12);
d1.print();
d2.print();
d3.print();

data d4(d3);                          // copy d3 in d4.
d4.print();
return 0;
}