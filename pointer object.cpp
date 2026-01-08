#include<iostream>
using namespace std;

class student{
    string name;
    int age;
    int roll;

    public:
    void getdata() {
        cout<<"Enter name ";
        cin>>name;
        cout<<"Enter age ";
        cin>>age;
    }

    void showdata () {
        cout<<"Name: "<<name<<"\tage: "<<age;
    }
};

int main () {
student s;
student *p;
p=&s;
p->getdata();
p->showdata();
return 0;
}