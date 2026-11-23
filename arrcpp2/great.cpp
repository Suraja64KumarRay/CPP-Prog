#include <iostream>
using namespace std;
int main()
{
    int x[10],i,great=0;
    cout<<"enter ten numbers:";
    for(i=0;i<10;i++)
    {
        cin>>x[i];
    }
    great=0;
    for(i=0;i<10;i++)
    {
        if(x[i]>great)
        great=x[i];
    }
    cout<<"greatest number = "<<great<<endl;
}