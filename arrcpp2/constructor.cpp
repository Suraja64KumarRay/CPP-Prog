#include <iostream>
using namespace std;

class student
{
    int rollno;
    int marks;

    public:
    student()
    {
        rollno=0;
        marks=0;
    }
    ~student()
    {
        cout<<"destructor is used to release the location of variable to the system";
    }
    void input();
    void display();
};

void student::input()
{
    cout<<"Enter roll number : ";
    cin>>rollno;
    cout<<"Enter marks : ";
    cin>>marks;
}
void student::display()
{
    cout<<"The roll number is :"<<rollno<<endl;
    cout<<"The marks is :"<<marks<<endl;
}
int main()
{
    student s;
    s.input();
    s.display();
    return 0;
}