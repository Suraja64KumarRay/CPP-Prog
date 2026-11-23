# include <iostream>
using namespace std;
int main()
{
    int x,n,res;
    cout<<"enter a number:";
    cin>>x;
    n=1;
    while(n<=10)
    {
        res=x*n;
        cout<<x<<"*"<<n<<"="<<res<<endl;
    }
    return 0;
}