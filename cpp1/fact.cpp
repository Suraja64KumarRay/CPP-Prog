#include <iostream>
using namespace std;
int main()
{
    int x,fact=1;
    cout<<"enter a number:";
    cin>>x;
    while (x>=1)
    {
        fact=fact*x;
        x--;/* code */
    }
    cout<<"factorial value is: "<<fact;
    return 0;
    
}