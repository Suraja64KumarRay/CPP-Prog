#include <iostream>
using namespace std;
int main()
{
    char ch[10];
    int i,vowel=0;
    cout<<"enter ten character:";
    for(i=0;i<10;i++)
    {
        cin>>ch[i];
    }
    for(i=0;i<10;i++)
    {
        switch(ch[i])
        {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            vowel++;
        }
    }
    cout<<"number of vowels :"<<vowel<<endl;
    return 0;
}