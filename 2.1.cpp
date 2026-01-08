#include<iostream>
using namespace std;
class Box {
    private:
    int length,breadth,height;
    public:
     Box(){
        length =6;
        breadth =5;
        height =4;
    }
    int volume (){
        return length*breadth*height;
    }

};
int main () {
Box b;
cout<<"Volume of the box is: "<<b.volume() << endl;
return 0;
}