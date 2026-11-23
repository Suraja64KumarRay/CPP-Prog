#include <iostream>
using namespace std;
class student
{
    private:
    int roll_no;
    char name[20];
    char course[10];
    int mark;
    
    public:
    void input();
    int getmark();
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
    cout<<"enter the marks :";
    cin>>mark;
}
int student::getmark()
{
    return mark;
}
void student::display()
{
    cout<<"Name :"<<name<<endl;
    cout<<"roll no. :"<<roll_no<<endl;
    cout<<"course :"<<course<<endl;
    cout<<"mark :"<<mark<<endl;
    cout<<" "<<endl;
    
}

int main()
{
    student s[5];
    cout<<"enter 5 student details:"<<endl;
    for(int i=0;i<5;i++)
    {
        s[i].input();
    }
    int great=s[0].getmark();
    for(int i=0;i<5;i++)
    {
        if(s[i].getmark()>great)
        {
            great=s[i].getmark();
        }
    }
    cout<<"  "<<endl;
    cout<<"5 student details:"<<endl;
    for(int i=0;i<5;i++)
    {
        s[i].display();
    }
    cout<<" "<<endl;
    cout<<"highest mark :"<<great;
    return 0;
}