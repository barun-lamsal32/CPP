#include<iostream>
using namespace std;

struct student {
    string name;
    int roll;
    int marks[5];
    int total;
    float per;
}s[5];

int main () {
    int i,j,t,p;

    for(i=0;i<5;i++) {
    t=0;
    p=0;
    
     cin.ignore();
    cout<<"\nEnter name of student: ";
    getline(cin, s[i].name);
    cout<<"Enter roll no.: ";
    cin>>s[i].roll;

    for(j=0;j<5;j++){
        cout<<"Enter marks in subject "<<j+1<<" ";
        cin>>s[i].marks[j];
        t=s[i].marks[j]+t;
    }

    s[i].total=t;
    p=t/5;
    s[i].per = p;
}
    
 for(i=0;i<5;i++) {
   
    cout<<"\nName of Student "<<s[i].name;
    cout<<"\nRoll no. :"<<s[i].roll;
    cout<<"\nTotal marks scored in 5 subjects :"<<s[i].total;
    cout<<"\nPercentage scored = "<<s[i].per;
    cout<<"\n----------------------------------------------------";
    }

return 0;
    }