#include <iostream>
using namespace std;
int main()
{
    int a[5][5], b[5][5], sum[5][5];

    // Input for first matrix
    cout<<"Enter elements of first matrix:\n";
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            cin>>a[i][j];
        }
    }

    // Input for second matrix
    cout<<"Enter elements of second matrix:\n";
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            cin>>b[i][j];
        }
    }

    // Adding the matrices
    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Printing the result
    cout<<"\nResultant Matrix (Sum):\n";
   for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            cout<<sum[i][j];
        }
       cout<<"\n";
    }

    return 0;
}
