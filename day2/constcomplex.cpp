#include <iostream>
using namespace std;
class Complex
{
    int real;
    int img;

public:
    Complex();
    Complex(int, int);
    void setReal(int);
    void display() const;
    int getReal() const;
};
Complex::Complex()
{
    cout << "In Default  Constructor" << endl;
    real = 1;
    img = 3;
}
Complex::Complex(int r1, int img1)
{
    cout << "In parameterized Constructor" << endl;
    real = r1;
    img = img1;
}
void Complex :: setReal(int r)
{
    real = r;
}
void Complex::display() const
{
    cout << "Complex number is : " << real << "+" << img << "i" << "" << endl;
}

int Complex::getReal() const
{
    return real;
}
int main()
{
    const Complex c1(7, 4);
    c1.display();
    cout<<"Real part is "<< c1.getReal()<<endl;
    Complex c2(5,1);
    c2.setReal(3);
    cout<<"After setting the real part is "<<c2.getReal()<<endl;
}