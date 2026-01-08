#include <iostream>
using namespace std;

class shop
{
    int id;
    float price;

public:
    void setdata(int a, float b)
    {
        id = a;
        price = b;
    }

    void getdata()
    {
        cout << "Id is " << id << endl;
        cout << "Price is :" << price << endl;
    }
};

int main()
{
    shop *ptr = new shop[3]; // creating 3 pointer object for class shp
    shop *ptrtemp = ptr;
    int i, a, b;
    for (i = 0; i < 3; i++)
    {
        cout << "Enter id and price for item " << i + 1 << ")";
        cin >> a >> b;
        ptr->setdata(a, b); // ptr+0,ptr+1 so ptr++...
        ptr++;
    }
    for (i = 0; i < 3; i++)
    {
        cout << "Item " << i + 1 << ")" << endl;
        ptrtemp->getdata(); // since in last loop ptr value move to 3 , so ptrtemp is used to point for ptr objects as ptr+0,ptr+1....
        ptrtemp++;
    }
    // shop a;
    // a.setdata(1,2);
    // shop b=a;
    // b.getdata();
    return 0;
}