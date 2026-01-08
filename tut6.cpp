#include<iostream>
using namespace std;
int main (){
    cout<<"                         For Loop in C++ \n";
    int i=0;
    for(i=0;i<4;i++){
        cout<<"This is basic for loop \n";
    }
    cout<<"--------------------------------------------------\n";
    cout<<"                        While loop in C++\n";
    int j=0;
    
    while(j<4){
        cout<<"This is basic while loop\n";
        j++;
    }
    cout<<"-----------------------------------------------\n";
    cout<<"                        do while loop in C++\n";
    int k=0;
    do {
        cout<<"This is basic do while loop in C++\n";
        k++;
    }while(k<4);
    return 0;
}
