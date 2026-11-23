#include <iostream>
using namespace std;

int main()
{
    char string[30];
    int i,len=0;
    cout<<"enter a string :";
    cin>>string;
    for(i=0;string[i]!='\0';i++)
    {
        // cout<<string[i];
        len++;
    }
    cout<<" string length is :"<<len;
    return 0;
}