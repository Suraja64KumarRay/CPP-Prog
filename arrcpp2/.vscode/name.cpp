#include <iostream>
using namespace std;

int main()
{
    char name[50];
    int i;
    cout<<"enter your name :";
    cin>>name;
    for(i=0;name[i]!='\0';i++)
    {
        cout<<name[i]<<endl;
    }
    return 0;
}