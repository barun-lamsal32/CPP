// Pointer to Derived class
// Virtual Function

#include<iostream>
using namespace std;

class base{
    public:
    int a=1;

     virtual void display(){        // Now if base class pointer has derived class object, then it will run derived class display function
        cout<<"Displaying base class variable= "<<a<<endl;
    }
};

class derived : public base {
    public:
    int b=2;

    void display(){
        cout<<"Displaying base class variable= "<<a<<endl;
        cout<<"Displaying derived class variable= "<<b<<endl;
    }
};

int main () {
base *p;
base b;
derived d;
p=&d;         //Pointing base class pointer to derived class

// p->b= 134; // Will still throw an error
p->display();

derived *ptr;
ptr=&d;
ptr->a=50;
ptr->b=400;
ptr->display();
return 0;
}

// Code of code with harry:

// #include<iostream>
// using namespace std;
// class BaseClass{
//     public:
//         int var_base;
//         void display(){
//             cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
//         }
// };

// class DerivedClass : public BaseClass{
//     public:
//             int var_derived;
//             void display(){
//                 cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
//                 cout<<"Dispalying Derived class variable var_derived "<<var_derived<<endl;
//             }
// };
// int main(){
//     BaseClass * base_class_pointer;
//     BaseClass obj_base;
//     DerivedClass obj_derived;
//     base_class_pointer = &obj_derived; // Pointing base class pointer to derived class

//     base_class_pointer->var_base = 34;
//     // base_class_pointer->var_derived= 134; // Will throw an error
//     base_class_pointer->display();

//     base_class_pointer->var_base = 3400; 
//     base_class_pointer->display();

//     DerivedClass * derived_class_pointer;
//     derived_class_pointer = &obj_derived;
//     derived_class_pointer->var_base = 9448;
//     derived_class_pointer->var_derived = 98;
//     derived_class_pointer->display();

//     return 0;
// }
