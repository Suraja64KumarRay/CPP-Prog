#include <iostream>
using namespace std;

class demo{
    int a;
    public:
    void getdata()
    {
        cout<<"enter the value of a:";
        cin>>a;
    }
    demo operator+(demo b)
    {
        demo c;
        c.a=a+b.a;
        return c;
    }
    void putdata()
    {
        cout<<"The value of a is :"<<a;
    }
};
int main()
{
    demo a,b,c;
    a.getdata();
    b.getdata();
    c=a+b;
    c.putdata();
}