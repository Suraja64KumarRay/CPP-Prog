#include <iostream>
using namespace std;

class student
{
    private:
    int rollno;
    string name;  
    int marks;

    public:
    student(int r,const char n[],int m)
    {
        rollno=r;
        name = n; 
        marks=m;
    }
    void display();
};
void student::display()
{
    cout<<"roll num : "<<rollno<<endl;
    cout<<"name : "<<name<<endl;
    cout<<"marks  : "<<marks<<endl;

}
int main()
{
    student s1(101,"sdf",34);
    student s2(102,"sdsfg",36);
    
    s1.display();
    s2.display();
    return 0;
}