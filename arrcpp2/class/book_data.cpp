#include <iostream>
using namespace std;
class book
{
    private:
    int book_no;
    char book_name[10];
    char book_author[20];
    int book_price;

    public:
    void input();
    void display();
};

void book::input()
{
    cout<<"enter book no. :";
    cin>>book_no;
    cout<<"enter book name. :";
    cin>>book_name;
    cout<<"enter book author :";
    cin>>book_author;
    cout<<"enter book price. :";
    cin>>book_price;
}

void book::display()
{
    cout<<"number :"<<book_no<<endl;
    cout<<"name :"<<book_name<<endl;
    cout<<"author :"<<book_author<<endl;
    cout<<"price :"<<book_price<<endl;
}

int main()
{
    book b;
    b.input();
    b.display();
    return 0;  
}