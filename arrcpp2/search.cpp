#include <iostream>
using namespace std;
int main()
{
    int x[10],i,n,count=0;
    cout<<"enter ten numbers:";
    for(i=0;i<10;i++)
    {
        cin>>x[i];
    }
    cout<<"enter a number for search:";
    cin>>n;
    for(i=0;i<10;i++)
    {
        if(x[i]==n)
        count++;
    }
    if(count>0)
    {
        cout<<"searched number "<<n<<" is found "<<count<<" times.";
    }
    else
    {
        cout<<"searched number "<<n<<" not found.";
    }
    return 0;
    
}