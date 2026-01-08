//------------------------------Static function-----------------
#include<iostream>
using namespace std;

class emplyoee{
    int id;
    static int count;

    public:
    void setdata(){
        cout<<"Enter id ";
        cin>>id;
        count++;
    }
    void getdata(){
        cout<<"The id of employee is "<<id;
    }
    static void getcount(){
        //  static function is accessible to static data member and functons only
        cout<<"\nCount is "<<count<<"\n";
        //  cout<<"id is "<<id --------------> this gives error
    }

};

int emplyoee::count;
int main () {
    emplyoee hari,ram;
    hari.setdata();
    hari.getdata();
    emplyoee::getcount();

    ram.setdata();
    ram.getdata();
    emplyoee::getcount();

return 0;
}
