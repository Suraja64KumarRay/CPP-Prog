#include <iostream>
using namespace std;
int main()
{
    int choice;
    cout<<"check palindrome for:\n1. single numeber\n2. Range of numbers\nEnter choice: ";
    cin>>choice;

    if(choice==1)
    {
        int num,y,rem,rev=0;
        cout<<"enter a number:";
        cin>>num;
        y=num;
        while(y!=0)
        {
            rem=y%10;
            rev=rev*10+rem;
            y=y/10;
        }
        if(num==rev)
        cout<<num<<" is a palindrome number";
        else
        cout<<num<<" is not a palindrome  number:";
    }
    else if(choice==2)
    {
        int strat,end,x,y,rem,rev=0;
        cout<<"enter start and end of range:";
        cin>>strat>>end;
        for(x=strat;x<=end;x++)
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
        cout<<endl;
    }
    else
    {
        cout<<"Invalid choice.\n";
    }
    return 0;
}