#include <iostream>
using namespace std;
int main()
{
    int x,n,count=0;
    cout<<"enter a number:";
    cin>>x;
    n=1;
    while(n<x)
    {
        if(x%n==0)
        count++;
        n++;
    }
    if(count<=2)
    {
        cout<<"prime number";
    }
        else
    {
        cout<<"not a prime number";
    }
    return 0;
}