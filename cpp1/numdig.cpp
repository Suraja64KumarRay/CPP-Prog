# include <iostream>
using namespace std;
int main()
{
    int x,rem,digit=0;
    cout<<"enter a number:";
    cin>>x;
    while(x!=0)
    {
        rem=x%10;
        digit++;
        x=x/10;
    }
    cout<<"number of digits ="<<digit;
}