#include <iostream>
using namespace std;

int main()
{
    int n;
    int val=1,sum=0;
    cout<<"enter the number of digits : ";
    cin>>n;
    do
    {
        sum=sum+val;
        val++;
        /* code */
    } while (val<=n);
    cout<<"the sum of n number of digits is :"<<sum;
    return 0;

}