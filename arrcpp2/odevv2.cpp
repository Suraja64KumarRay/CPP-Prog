#include <iostream>
using namespace std;
int main()
{
    int x[10],i,evensum=0,oddsum=0;
    cout<<"enter ten numbers:";
    for(i=0;i<10;i++)
    {
        cin>>x[i];
    }
    for(i=0;i<10;i++)
    {
        if(x[i]%2==0)
        evensum=evensum+x[i];
        else
        oddsum=oddsum+x[i];
    }
    cout<<"sum of even numbers:"<<evensum<<endl;
    cout<<"sum of odd numbers:"<<oddsum<<endl;
    return 0;
}