#include <iostream>
using namespace std;

class demo {
    int a,b;
    public:
    void getdata()
    {
        cout<<"Enter a and b :";
        cin>>a>>b;
    }
    friend int funct1(demo);
};
int funct1(demo d)
{
    return (d.a+d.b);
}
int main()
{
    demo d;
    d.getdata();
    cout<<funct1(d);
    return 0;
}