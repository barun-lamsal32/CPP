#include<iostream>
using namespace std;
class demo {
    public:
    demo(){
        cout<<"Constructor is created\n";
    }
    ~demo(){
        cout<<"Destructor is created\n";
    }
};
int main () {
cout<<"It is now in main function\n";
demo d;
cout<<"It is at end of main function\n";
return 0;
}