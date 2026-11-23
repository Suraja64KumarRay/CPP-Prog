#include <iostream>
using namespace std;
int main()
{
    int x,n,count=0;
    cout<<"enter a number : ";
    cin>>x;
    n=1;
    while (n<x)
    {
        if(x%n==0)
        count++;
        n++;
        /* code */
    }
    if(count<=2)
    {
        cout<<x<<" is a prime number ";
    }
    else
    {
        cout<<x<<" is not a prime number";
    }
    return 0;
    
}