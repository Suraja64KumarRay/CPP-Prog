#include <iostream>
using namespace std;

int main()
{
    int n,i;
    cout<<"enter the number :";
    cin>>n;
    if(n<=1)
    {
        cout<<"the number is not prime";
        return 0;
    }
    for(i=2;i<n/2;i++)
    {
        if(n%i==0)
        {
            cout<<"the number is not prime";
            return 0;
        }
    }
    cout<<"the number is prime";
    return 0;
}