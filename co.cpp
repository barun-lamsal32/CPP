#include<iostream>
using namespace std;

class obj {
    private:   // Private data and functionc can be accessed from within the class only
    int data;

    public:   // Public data and function can be accessible from outside the class
    void setdata(int d){
    data = d;
    }

    void showdata(){
    cout<<"Data is "<<data<<"\n";
    }
};

int main () {
obj s1,s2;                 // define two object of class obj
s1.setdata(100);
s2.setdata(200);               // call member function to set data

s1.showdata();
s2.showdata();             // call member function to showdata

return 0;
}