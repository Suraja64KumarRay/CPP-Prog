#include <iostream>
using namespace std;
 
class student
{
    private:
    int rollno;
    char name[30];
    int marks;

    public:
    void input();
    int getmark();
    void display();
};

void student::input()
{
    cout<<"enter student roll no. :";
    cin>>rollno;
    cout<<"enter student name :";
    cin>>name;
    cout<<"enter the marks :";
    cin>>marks;
}

