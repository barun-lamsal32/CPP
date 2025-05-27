#include<iostream>
using namespace std;

class areacalci {
    public:
    float area(float a){
    return a*a;
}

float area(float x, float y){
    return x*y;
}

float area(float a, float b, char c){
    return 0.5*a*b;
}

};

int main () {
    areacalci S1;

    float a,b,c,d,e;

    cout<<"Enter side of area: ";
    cin>>a;

    cout<<"Enter l and b of rectangle: ";
    cin>>b>>c;

    cout<<"Enter b and h of triangle: ";
    cin>>d>>e;
    
    cout<<"\nThe area of square is : "<<S1.area(a);
    cout<<"\nThe area of rectangle is: "<<S1.area(b,c);
    cout<<"\nThe area of triangle is: "<<S1.area(d,e,'t');
return 0;
}
