#include <iostream>
using namespace std;
int main()
{
    int x,n,count=0;
    x=2;
    while(x<=100)
    {
        count=0;
        n=1;
        while(n<=x)
        {
            if(x%n==0)
            count++;
            n++;
        }
        if(count==2)
        cout<<" "<<x<<endl;
        x++;
    }
    return 0;
}