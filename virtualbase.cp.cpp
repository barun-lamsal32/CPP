// Example of virtual base class:

// Base class (virtual) = student
// derived = test + sports
// further = result( from or base = test & sports)

#include <iostream>
using namespace std;

class student
{
protected:
    int roll;

public:
    void setroll(int r)
    {
        roll = r;
    }

    void displayroll()
    {
        cout << "Your roll no. is " << roll << endl;
    }
};

class test : virtual public student
{
protected:
    float phy, maths;

public:
    void setmarks(float a, float b)
    {
        phy = a;
        maths = b;
    }

    void displaymarks()
    {
        cout << "Your test score is here :" << endl;
        cout << "Maths = " << maths << "\t Physics = " << phy << endl;
    }
};

class sports : virtual public student
{
protected:
    int score;

public:
    void setscore(int a)
    {
        score = a;
    }

    void displayscore()
    {
        cout << "Your Sports score is " << score << endl;
    }
};

class result : public test, public sports
{
protected:
    int total;

public:
    void display()
    {
        total = phy + maths + score;
        displayroll();
        displaymarks();
        displayscore();
        cout << "Your final score is " << total << endl;
    }
};

int main()
{
    result harry;
    harry.setmarks(85.6, 86.3);
    harry.setroll(32);
    harry.setscore(9);
    harry.display();
    return 0;
}