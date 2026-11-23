#include <iostream>
using namespace std;
int main()
{
    int x,y=0,rem,rev=0;
    for(x=1;x<=1000;x++)
    {
        y=x;
        rev=0;
        while(y!=0)
        {
            rem=y%10;
            rev=rev*10+rem;
            y=y/10;
        }
        if(x==rev)
        cout<<x<<" ";
    }
    return 0;
}