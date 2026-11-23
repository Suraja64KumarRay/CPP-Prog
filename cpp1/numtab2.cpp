#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
    int x,n,res=1;
    for(x=1;x<=25;x++)
    {
        cout<<"Table of "<<x<<":\n";
        n=1;
        while(n<=10)
        {
            res=x*n;
            cout<<x<<" * "<<n<<" = "<<res<<endl;
            n++;
        }
        cout<<endl;
        Sleep(3000);
    }
    return 0;
}