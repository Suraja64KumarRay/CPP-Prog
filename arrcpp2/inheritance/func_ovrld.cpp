#include <iostream>
using namespace std;

int mult(int,int);
int mult(int,int,int);

int main()
{
    cout<<mult(10,5)<<endl;
    cout<<mult(2,4,8);
    return 0;
}
int mult(int a,int b)
{
    return a*b;
}
int mult(int a,int b,int c)
{
    return a*b*c;
}