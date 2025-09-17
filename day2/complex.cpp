#include<iostream>
using namespace std;
class Complex
{
    int real;
    int img;
    public: 
        void accept();
        void display();
        void setReal(int);
        int getReal();
};
void Complex::accept()
{
    cout<<"Enter real and imaginary part"<<endl;
    cin>>real>>img;
}
void Complex::display()
{
    cout<<"Complex number is : "<<real<<"+"<<img<<"i"<< ""<<endl;
}
void Complex::setReal(int d)
{
    real = d;
}
int Complex::getReal()
{
    return real;
}
int main()
{
    int n;
    Complex c1;
    c1.accept();
    c1.display();
    cout<<"Enter a new real part"<<endl;
    cin>>n;
    c1.setReal(n);
    int ret = c1.getReal();
    cout<<"Real part after giving new real part is : "<<ret<<endl;
}