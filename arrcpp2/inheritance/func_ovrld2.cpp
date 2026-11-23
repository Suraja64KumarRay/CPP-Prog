#include <iostream>
using namespace std;

int mult(int,int);
double mult(double,double,double);

int main()
{
    cout<<mult(10,5)<<endl;
    cout<<mult(2.5,4.9,8.2);
    return 0;
}
int mult(int a,int b)
{
    return a*b;
}
double mult(double a,double b,double c)
{
    return a*b*c;
}