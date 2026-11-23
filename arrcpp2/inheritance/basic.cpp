#include <iostream>
using namespace std;

class library {
    public:
    string bname;
    string author;

    void getlibdet()
    {
        cout<<"enter book name";
        cin>>bname;
        cout<<"enter author name";
        cin>>author;

    }
    void showlibdet()
    {
        cout<< "\n--- Library Book Details ---\n";
        cout<<"book name :"<<bname<<endl;
        cout<<"author :"<<author<<endl;

    }
};

class student:public library{
    public:
    string stdname;
    int roll;

    void getstddet()
    {
        cout<<"enter student name :";
        cin>>stdname;
        cout<<"enter roll number :";
        cin>>roll;
    }
    void showstddet()
    {
        cout << "\n--- Student Details ---\n"; 
        cout<<"student name :"<<stdname<<endl;
        cout<<"student roll number :"<<roll<<endl;
    }
};

int main()
{
    student s;

    s.getlibdet();
    s.getstddet();

    s.showlibdet();
    s.showstddet();

    return 0;
    
}