#include <iostream>
using namespace std;

class shop{
    protected:
    int shop_no;
    string shop_name;
    string shop_address;

    public:
    void sinput();
    void sdisplay();
};

class grocery:virtual public shop{
    protected:
    int gno;
    string gname;
    int gprice;

    public:
    void ginput();
    void gdisplay();
    int getgprice()
    {
        return gprice;
    }
};

class dress:public virtual shop{
    protected:
    int dno;
    string dname;
    int dprice;

    public:
    void dinput();
    void ddisplay();
    int getdprice()
    {
        return dprice;
    }
};

void shop::sinput() {
    cout << "Enter shop number: ";
    cin >> shop_no;

    cout << "Enter shop name: ";
    cin >> shop_name;

    cout << "Enter shop address: ";
    cin >> shop_address;
}

void shop::sdisplay() {
    cout << "\nShop Number  : " << shop_no << endl;
    cout << "Shop Name    : " << shop_name << endl;
    cout << "Shop Address : " << shop_address << endl;
}

void grocery::ginput() {
    cout << "\nEnter grocery number: ";
    cin >> gno;

    cout << "Enter grocery name: ";
    cin >> gname;

    cout << "Enter grocery price: ";
    cin >> gprice;
}

void grocery::gdisplay() {
    cout << "\nGrocery Number : " << gno << endl;
    cout << "Grocery Name   : " << gname << endl;
    cout << "Grocery Price  : " << gprice << endl;
}

void dress::dinput() {
    cout << "\nEnter dress number: ";
    cin >> dno;

    cout << "Enter dress name: ";
    cin >> dname;

    cout << "Enter dress price: ";
    cin >> dprice;
}

void dress::ddisplay() {
    cout << "\nDress Number : " << dno << endl;
    cout << "Dress Name   : " << dname << endl;
    cout << "Dress Price  : " << dprice << endl;
}

int main()
{
    grocery g;
    g.sinput();
    g.ginput();
    g.sdisplay();
    g.gdisplay();

    dress d;
    d.sinput();
    d.dinput();
    d.sdisplay();
    d.ddisplay();

    int total=g.getgprice()+d.getdprice();
    cout<<"total expenditure : "<<total<<endl;
    return 0;
}
