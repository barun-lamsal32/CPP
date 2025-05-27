#include<iostream>
using namespace std;
float money(float currentmoney,float factor = 1.04){
    return currentmoney * factor;
}
                    //Default Argument
int main () {
    int currentmoney=100000;
    cout<<"If you have Rs"<< currentmoney<< " in bank, then after one year you will have Rs "<<money(currentmoney);
    cout<<"\nFor VIP: If they have Rs"<<currentmoney<< " in bank, then after one year they will have Rs "<<money(currentmoney,1.1);
return 0;
}