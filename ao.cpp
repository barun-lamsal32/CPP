// Arrays of Objects

#include<iostream>
using namespace std;

class employee{
    int id;
    int salary;

    public:
    void getdata(){
        cout<<"Enter a id ";
        cin>>id;
        cout<<"Enter a salary ";
        cin>>salary;
    }

    void setdata(){
        cout<<"The id of employee is "<<id<<"\n";
        cout<<"The salary of employee is "<<salary<<"\n";
    }
};

int main () {
    employee e[5];
    for(int i=0;i<5;i++){
        e[i].getdata();
    }
    for(int i=0;i<5;i++){
        e[i].setdata();
    }


return 0;
}