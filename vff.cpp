// Virtual Function example:

#include <iostream>
using namespace std;

class CWH
{
protected:
    string title;
    float rating;

public:
    CWH(string s, float r)
    {
        title = s;
        rating = r;
    }
    virtual void display()
    {
        cout << "Hello World !";
    }
};

class CWHV : public CWH
{
protected:
    int videolength;

public:
    CWHV(string s, float r, int vl) : CWH(s, r)
    {
        videolength = vl;
    }

    void display()
    {
        cout << "This is amazing video " << title << endl;
        cout << "This video has rating " << rating << "/5" << endl;
        cout << "This video has length " << videolength << " minutes" << endl;
    }
};

class CWHT : public CWH
{
protected:
    int textlength;

public:
    CWHT(string s, float r, int tl) : CWH(s, r)
    {
        textlength = tl;
    }

    void display()
    {
        cout << "This is amazing text tutorial " << title << endl;
        cout << "Rating " << rating << "/5" << endl;
        cout << "No.of words = " << textlength << endl;
    }
};

int main()
{
    string title;
    title = "Django";
    CWHV video(title, 4.5, 4.56);

    string title1;
    title1 = "Django text";
    CWHT text(title1, 4.4, 250);

    CWH *tut[2];     // Creating base class pointer
    tut[0] = &video; // Putting derived class object in base class pointer
    tut[1] = &text;

    tut[0]->display(); // Due to virtual function in base class,derived class display function will run
    tut[1]->display(); // if base class has virtual display but derived class has show function instead of display, then it throws error

    return 0;
}