#include<iostream>
using namespace std;
class binary{
    public:
    int a;
    void read () { 
        cout<<"enter a number ";
        cin>>a;
    }
    void add(){
        a=a+15;
        cout<<"The value after adding is "<<a;
    }
};

int main () {
    binary b;
    b.read();
    b.add();

return 0;
}