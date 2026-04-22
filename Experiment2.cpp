#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    Complex(int r = 0, int i = 0)
    {
        real = r;
        imag = i;
    }

    Complex operator + (Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

class Base
{
public:
    virtual void show()
    {
        cout << "Base class function" << endl;
    }
};

class Derived : public Base
{
public:
    void show()
    {
        cout << "Derived class function" << endl;
    }
};

int main()
{
    Complex c1(2, 3), c2(4, 5), c3;
    c3 = c1 + c2;
    cout << "Addition of complex numbers: ";
    c3.display();

    Base *ptr;
    Derived d;
    ptr = &d;
    ptr->show();

    return 0;
}
