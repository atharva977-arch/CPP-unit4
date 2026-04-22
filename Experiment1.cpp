#include <iostream>
using namespace std;

class Demo
{
public:
    void show()
    {
        cout << "No argument function" << endl;
    }

    void show(int x)
    {
        cout << "Value of x = " << x << endl;
    }

    virtual void display()
    {
        cout << "Base class display function" << endl;
    }
};

class Test : public Demo
{
public:
    void display()
    {
        cout << "Derived class display function" << endl;
    }
};

int main()
{
    Demo d;
    d.show();
    d.show(10);

    Demo *ptr;
    Test t;
    ptr = &t;
    ptr->display();

    return 0;
}
