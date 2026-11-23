#include <iostream>
#include <iomanip>
using namespace std;

class student
{
    protected:
    int rollno;
    string name;

    public:
    void sinput();
    void sdisplay();
};

class exam:public student
{
    protected:
    int m1;
    int m2;
    int m3;

    public:
    void einput();
    void edisplay();
};

class result:public exam
{
    private:
    int total;
    int perc;

    public:
    result()
    {
        total=0;
        perc=0;
    }
    void display();
};

void student::sinput()
{
    cout<<"enter std. roll no. : ";
    cin>>rollno;
    cout<<"enter std. name : ";
    cin>>name;
}

void student::sdisplay()
{
    cout<<"The roll no. is:"<<rollno<<endl;
    cout<<"The name of the studnet is:"<<name<<endl;
}

void exam::einput()
{
    cout<<"3 subject marks are : ";
    cin>>m1>>m2>>m3;
}

void exam::edisplay()
{
    cout << "3 subjects marks are : "
         << setw(5) << m1
         << setw(5) << m2
         << setw(5) << m3
         << endl;
}

void result::display()
{
    total=m1+m2+m3;
    perc=total/3;
    cout<<"total marks = "<<total<<endl;
    cout<<"percentage = "<<perc<<endl;
}

int main()
{
    result r;
    r.sinput();
    r.einput();
    r.sdisplay();
    r.edisplay();
    r.display();
}