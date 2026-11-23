#include <iostream>
using namespace std;

class student
{
    private:
    int rollno;
    char name[30];
    int marks;

    public:
    student(int r,const char n[],int m);
    {
        rollno=r;
        strcpy(name, n); 
        marks=m;
    }
    void display();
};
void student::display()
{
    cout<<"roll num : "<<rollno<<endl;
    cout<<"roll num : "<<name<<endl;
    cout<<"roll num : "<<marks<<endl;

}
int main()
{
    student s1(101,"sdf",34);
    student s2(23,"sdsfg",36);
    s1.display();
    s2.display();
    return 0;
}