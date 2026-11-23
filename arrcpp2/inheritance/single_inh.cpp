#include <iostream>
using namespace std;

class student
{
    protected:
    int rollno;
    string sname;
    string name;

    public:
    void sinput();
    void sdisplay();
};

class library : public student
{
    private:
    int bno;
    string name;
    string author;

    public:
    void linput();
    void ldisplay();
};

void student::sinput()
{
    cout<<"enter student roll no : ";
    cin>>rollno;
    cout<<"enter student name : ";
    cin>>sname;
    cout<<"enter the course : ";
    cin>>name;
}

void student::sdisplay()
{
    cout << "\n--- Student Details ---\n";
    cout<<"roll no :"<<rollno<<endl;
    cout<<"book name :"<<sname<<endl;
    cout<<"course :"<<name<<endl;
}

void library::linput()
{
    cout << "\nEnter book number: ";
    cin >> bno;

    cout << "Enter book name: ";
    cin >> name;

    cout << "Enter author name: "<<endl;
    cin >> author;
}

void library::ldisplay()
{
    cout << "\n--- Library Details ---\n";
    cout << "Book Number: " << bno << endl;
    cout << "Book Name: " << name << endl;
    cout << "Author: " << author << endl;
}

int main()
{
    library lib;
    lib.sinput();
    lib.linput();

    lib.sdisplay();
    lib.ldisplay();

    return 0;
}

