#include <iostream>
using namespace std;
int main()
{
    int x,y=0,rem,rev=0;
    cout<<"enter a number:";
    cin>>x;
    y=x;
    while(x!=0)
    {
        rem=x%10;  //get last digit
        rev=rev*10+rem;  //build reverse
        x=x/10;  //remove last digit
    }
    if(y==rev)
        cout<<y<<" is a palindrome number";
        else
        cout<<y<<" is not a palindrome number";
    return 0;
}