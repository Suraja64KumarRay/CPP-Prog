# include <iostream>
using namespace std;
int main()
{
    int x,rem,rev=0;
    cout<<"enter a number";
    cin>>x;
    while(x!=0)
    {
        rem=x%10;
        rev=rev*10+rem;
        x=x/10;
    }
    cout<<"reverse number:"<<rev;
    return 0;
}