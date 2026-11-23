#include <iostream>
using namespace std;

int mult(int,int);
double mult(double,int,int);

int main()
{
    cout<<mult(10,5)<<endl;
    cout<<mult(2.8,4,8);
    return 0;
}
int mult(int a,int b)
{
    return a*b;
}
double mult(double a,int b,int c)
{
    return a*b*c;
}