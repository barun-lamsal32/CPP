#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main () {
srand(time(0));   //srand seed for randomness usng current time

int num=rand() % 100 + 1;  // Get number between 1-100
cout<<"Random number between 1-100 is: "<<num;

return 0;
}

//  rand() generates a random number
// if srand isnot used then rand() gives you same number every time 
// using time as seed makes rand() give different number each time you run the program 