#include<iostream>
using namespace std;

class emplyoee {
     public:
    int id;
    int salary;


    emplyoee () {    // as inheritance o2(2) is called , it run nonparamaetrised constructor(default constructor) so....default constructorn is must.
        // if base class has constructor then after creating derived class object, base class constructor would also run..

        id = 2;
        salary = 300000;
        cout<<"Id = "<<id<<", from base class "<<endl;
}
// int base(){
//     cout<<"Hi";
// }
    

//          emplyoee (int d) {
//          id = d;
//         salary = 300000;
//          cout<<"Id = "<<id<<", from base class "<<endl;
// }
};  

/*
class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}} {
class member/methods...
}

NOte;
1. Default visibility mode is private
2. public visibility mode : Public member of the base class becomes public member of the derived class
3. private visibility mode :Public member of the base class becomes private member of the derived class
4. Private member are never inherited
*/

class inheritance : public emplyoee {
    public:
    inheritance (int d) {
    
        id = d;  
        salary = 3000000;
        cout<<"Derived class \n";
        cout<<id<<"\t"<<salary;
    }

};
int main () {
// emplyoee o1(5);
//inheritance o1(1);
inheritance o2(3);  // as it is called, firstly it goes to base class constructor and base class must have default constructor...
// o2.base();
return 0;
}