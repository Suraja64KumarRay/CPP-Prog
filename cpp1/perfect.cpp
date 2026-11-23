#include <iostream>
using namespace std;
int main()
{
    int x,n,sum=0;
    cout<<"enter a number:";
    cin>>x;
    n=1;
    while (n<x)
    {
        if(x%n==0)/* code */
        sum=sum+n;
        n++;
    }  
    if(x==sum)
    cout<<x<<" is a perfect number";
    else
    cout<<x<<" is not a perfect number";
    return 0;
}