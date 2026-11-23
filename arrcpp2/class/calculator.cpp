#include <iostream>
using namespace std;
 class calculator {
    public:
    void add(int a,int b)
    {
        int sum=a+b;
        cout<<"the sum is ="<<sum<<endl;
    }
    void sub(int a,int b)
    {
        int diff=a-b;
        cout<<"the difference is ="<<diff<<endl;
    }
    void mult(int a,int b)
    {
        int product=a*b;
        cout<<"the multiplication is ="<<product<<endl;
    }
    void div(int a,int b)
    {
        int division=a/b;
        cout<<"the division is ="<<division<<endl;
    }
 };

 int main()
 {
    calculator s;
    s.add(2,4);
    s.sub(5,3);
    s.mult(7,1);
    s.div(8,2);
    return 0;
 }