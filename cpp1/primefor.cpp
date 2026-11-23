#include <iostream>
using namespace std;
int main()
{
    int x,n,count=0;
    cout<<"enter a number:";
    cin>>x;
    for(n=1;n<=x;n++)
    {
        if(x%n==0)
        count++;
    }
    if(count<=2)
    cout<<x<<" is a prime number";
    else
    cout<<x<<" is not a prime number";
    return 0;
}