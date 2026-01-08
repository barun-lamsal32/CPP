#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // string st = "This is basic I/O in C++";
    // string st2 = "\nHarry bhai";
    string st3;
    string st;
    string st2;

    cout<<"Enter a string:";
    getline(cin,st);
    cout<<"Enter another string:";
    getline(cin,st2);

    // opening files using constructor and writing it
    ofstream out("sample.txt"); // write operation

    out << st;
    out << st;
    out << st;
    out << endl;
    out << st2;
    
    // close the file after writing before reading from it:
    out.close(); // ✅ Must close before reading

    // Opening file using constructor and reading it
    ifstream in("sample.txt");

    // in>>st3;-----> doesnot include space and \n
    // getline(in, st3);
    //  getline(in, st3);----> only last line will read, so use while loop
    // cout << st3;
    // A while loop keeps repeating as long as the condition is true.
    // So, the loop continues until the end of the file is reached.

    while (getline(in, st3))
    {
        cout << st3 << endl;
    }

    return 0;
}