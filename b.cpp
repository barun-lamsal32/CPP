#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("student.txt");
    string name;
    int age;

    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter age: ";
    cin >> age;

    file << "Name: " << name << endl;
    file << "Age: " << age << endl;
    file.close();

    cout << "Data written successfully." << endl;
    return 0;
}
