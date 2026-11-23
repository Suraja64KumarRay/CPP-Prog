#include <iostream>
using namespace std;
int main()
{
    int x[10],i,sum=0;
    cout<<"enter 10 numbers:";
    for(i=0;i<10;i++)
    {
        cin>>x[i];
    }
    for(i=0;i<10;i++)
    {
        sum=sum+x[i];
    }
    cout<<"sum of the array ="<<sum;
    return 0;
    
}