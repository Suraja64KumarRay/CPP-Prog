#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int x,rem,digit=0,y;
    double sum=0.0;
    cout<<"enter a number : ";
    cin>>x;
    y=x;
    while(y!=0)
    {
        y=y/10;
        digit++;
    }
    y=x;
    while(y!=0)
    {
        rem=y%10;
        sum=sum+pow(rem,digit);
        y=y/10;
    }
    if(int(sum)==x)
    {
        cout<<"armstrong number";
    }
    else
    {
        cout<<"not a armstrong number";
    }
    return 0;
}