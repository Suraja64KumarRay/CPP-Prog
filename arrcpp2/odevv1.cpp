#include <iostream>
using namespace std;
int main()
{
    int x[10],i,even=0,odd=0;
    cout<<"enter ten numbers:";
    for(i=0;i<10;i++)
    {
        cin>>x[i];
    }
    for(i=0;i<10;i++)
    {
        if(x[i]%2==0)
        even++;
        else
        odd++;
    }
    cout<<"number of even no. = "<<even<<endl;
    cout<<"number of odd no. = "<<odd<<endl;
    return 0;
}