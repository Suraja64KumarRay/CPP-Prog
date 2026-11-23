#include <iostream>
#include <iomanip>
using namespace std;

class theory
{
    protected:
    int tcode;
    string tpaper;
    int tmark;

    public:
    void tinput();
    void tdisplay();
    int gettmark();
};

class practical
{
    protected:
    int pcode;
    string ppaper;
    int pmark;

    public:
    void pinput();
    void pdisplay();
    int getpmark();
};

class result:public theory,public practical
{
    private:
    int total;
    int per;

    public:
    result();
    void display();
};

void theory::tinput()
{
    cout<<"t.paper code :";
    cin>>tcode;
    cout<<"t.paper name :";
    cin>>tpaper;
    cout<<"t.mark :";
    cin>>tmark;
}

void theory::tdisplay()
{
    cout<<setw(10)<<"T/P code"<<setw(10)<<"T/P name"<<setw(10)<<"T/P mark"<<endl;
    cout<<setw(10)<<tcode<<setw(10)<<tpaper<<setw(10)<<tmark<<endl;
}

int theory::gettmark()
{
    return tmark;
}

void practical::pinput()
{
    cout<<"p.paper code :";
    cin>>pcode;
    cout<<"p.paper name :";
    cin>>ppaper;
    cout<<"p.mark :";
    cin>>pmark;
}

void practical::pdisplay()
{
    cout<<setw(10)<<pcode<<setw(10)<<ppaper<<setw(10)<<pmark<<endl;
}

int practical::getpmark()
{
    return pmark;
}

result::result()
{
    total=0;
    per=0;
}

void result::display()
{
    total=gettmark()+getpmark();
    per=(total/200.0)*100;

    cout<<"total marks : "<<total<<endl;
    cout<<"total percentage : "<<per<<endl;
}

int main()
{
    result r;
    r.tinput();
    r.pinput();
    r.tdisplay();
    r.pdisplay();
    r.display();
}