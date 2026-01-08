//-------------------------Static Data members--------------------------

//   static int count = Now all object will share this variable, not each object has its count, the count become static for all objects.

// In C++, static variable is also called a class variable.

#include<iostream>
using namespace std;

class emplyoee {
   
    int id;
    static int count; // count is static data member of class

    public:
    void setdata(){
        cout<<"Enter the id \n";
        cin>>id;
        count++;
    }

    void getdata(){
        cout<<"The id of employee is "<<id <<" and this is employee number "<<count<<"\n";
    }
};

int emplyoee:: count;  // Default value is 0. And can be initialised by desired value by count=... 
                       // But default value cannot be intialised at static int count =....


int main () {
   emplyoee harry,krishna,ram;
   harry.setdata();
   harry.getdata();

   krishna.setdata();
   krishna.getdata();

   ram.setdata();
   ram.getdata();

return 0;
}