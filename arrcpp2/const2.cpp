#include<iostream>
using namespace std;

class emp{
    int id;
    float salary;

    public:
    emp(int i,float s)
    {
        id=i;
        salary=s;
    }
    void display()
    {
        cout<<"ID : "<<id<<endl;
        cout<<"Salary : "<<salary<<endl;
    }
};

int main()
{
    emp e1(103,321000);
    emp e2(104,324000);

    e1.display();
    e2.display();
    
    return 0;
}