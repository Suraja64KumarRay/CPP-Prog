#include <iostream>
using namespace std;
int main()
{
    char ch[10];
    int i,j,temp=0;
    cout<<"enter ten characters :"<<endl;
    for(i=0;i<10;i++)
    {
        cin>>ch[i];
    }
    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {
            if(ch[i]>ch[j])
            {
                temp=ch[i];
                ch[i]=ch[j]; 
                ch[j]=temp;
            }
        }
    }
    cout<<"after arrangement characters are :";
    for(i=0;i<10;i++)
    {
        cout<<ch[i]<<" ";
    }
    return 0;

}