#include <iostream>
using namespace std;

class student
{
protected:
    int roll;

public:
    int setroll(int r)
    {
        roll = r;
    }

    void getroll()
    {
        cout << "The roll no. of student is " << roll << endl;
    }
};

class exam : public student
{
protected:
    float maths;
    float physics;

public:
    float setmark(float a, float b)
    {
        maths = a;
        physics = b;
    }

    void getmarks()
    {
        cout << "The marks in physics is " << physics << endl;
        cout << "The marks in maths is " << maths << endl;
    }
};

class result : public exam
{
    float percentage;

public:
    void resultt()
    {
        cout << "Your result is " << (physics + maths) / 2 << "%";
    }
};

int main()
{
    result hary;
    hary.setroll(13);
    hary.setmark(86.0, 96.0);
    hary.getroll();
    hary.getmarks();
    hary.resultt();

    // class student s;
    // class exam e;
    // class result r;
    // s.setroll(1);
    // s.getroll();
    // e.setmark(80.0,90.0);
    // e.getmarks();
    // r.setmark(80.0,90.0);
    // r.resultt();
    
    return 0;
}