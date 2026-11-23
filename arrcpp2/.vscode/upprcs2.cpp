#include <iostream>
using namespace std;
int main()
{
    char ch[10];
    int i,ucount=0,lcount=0;
    cout<<"enter ten characters:"<<endl;
    for(i=0;i<10;i++)
    {
        cin>>ch[i];
    }
    for(i=0;i<10;i++)
    {
        if((ch[i]>=65)&&(ch[i]<=90))
        ucount++;
        else 
        lcount++;
        
    }
     cout<<"number of uppercase :"<<ucount<<endl;
     cout<<"number of lowercase :"<<lcount<<endl;
    return 0;
}
