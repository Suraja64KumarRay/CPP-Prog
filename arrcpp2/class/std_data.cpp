#include <iostream>
using namespace std;
class student
{
    private:
    int roll_no;
    char name[20];
    char course[10];

    public:
    void input();
    void display();
};

void student::input()
{
    cout<<"enter student roll no. :";
    cin>>roll_no;
    cout<<"enter student name :";
    cin>>name;
    cout<<"enter the course :";
    cin>>course;
}
void student::display()
{
    cout<<"Name :"<<name<<endl;
    cout<<"roll no. :"<<roll_no<<endl;
    cout<<"course :"<<course<<endl;
}
int main()
{
    student s;
    s.input();
    s.display();
    return 0;
}