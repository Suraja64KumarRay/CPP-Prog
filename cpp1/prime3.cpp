#include <iostream>
using namespace std;
int main()
{
    int x,n,count=0,sum=0;
    for(x=2;x<=100;x++)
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
        sum=sum+x;
    }
        cout<<"sum of prime numbers:"<<sum<<endl;
    return 0;
}