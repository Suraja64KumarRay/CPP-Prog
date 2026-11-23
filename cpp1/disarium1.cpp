#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int x,rem,digit=0,y;
    double sum=0.0;
    cout<<"enter a number";
    cin>>x;
    y=x;
    while(y!=0)
    {
        digit++;
        y=y/10;
    }
    y=x;
    while(y!=0)
    {
        rem=y%10;
        sum=sum+pow(rem,digit);
        digit--;
        y=y/10;
    }
    if((int)sum==x)
    cout<<x<<" is a disarium number";
    else
    cout<<x<<" is not a disarium number";
    return 0;
}