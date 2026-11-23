#include <iostream>
using namespace std;
int main()
{
    char ch[10];
    int i;
    cout<<"enter ten characters:"<<endl;
    for(i=0;i<10;i++)
    {
        cin>>ch[i];
    }
    for(i=0;i<10;i++)
    {
        if((ch[i]>=65)&&(ch[i]<=90))
        ch[i]=ch[i]+32;
        else if((ch[i]>=97)&&(ch[i]<=122))
        ch[i]=ch[i]-32;
        else
        ch[i]=ch[i];
    }
      cout<<"converted characters are :"<<endl;
        for(i=0;i<10;i++)
        {
        cout<<ch[i]<<endl;  
        }
    return 0;
}
