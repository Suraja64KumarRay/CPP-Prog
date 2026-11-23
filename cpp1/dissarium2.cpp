#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int x,rem,digit=0,y;
    double sum=0.0;
    for(x=1;x<=1000;x++)
    {
        sum=0;
        digit=0;
        y=x;
        while(y!=0)
        {
            y=y/10;
            digit++;
        }
        y=x;
        while(y!=0)
        {
            rem=y%10;
            sum=sum+pow(rem,digit);
            digit--;
            y=y/10;
        }
        if((int)sum==x)
        cout<<x<<endl;
    }
    
    return 0;
}