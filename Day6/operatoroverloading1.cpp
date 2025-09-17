#include<iostream>
using namespace std;

class Complex
{
    int real;
    int img;
    public:
        Complex();
        Complex(int ,int );
        void display();
        Complex operator+(Complex&);
        Complex operator-(Complex&);
        Complex operator-();

};
Complex::Complex(){
    cout<<"in defalt function"<<endl;
    img=0;
    real=0;
}
Complex::Complex(int real,int img){
    cout<<"in defalt function"<<endl;
    this->img=img;
    this->real=real;
}
void Complex::display(){
    if(img>0){
        cout<<real<<"+"<<img<<"i"<<endl;
    }
    else{
        cout<<real<<img<<"i"<<endl;
    }
}
Complex Complex::operator+(Complex &C2_new)
{
    Complex temp;
    temp.real=this->real+ C2_new.real;
    temp.img=this->img+C2_new.img;
    return temp;
}
Complex Complex::operator-(Complex &C2_new)
{
    Complex temp;
    temp.real=this->real- C2_new.real;
    temp.img=this->img-C2_new.img;
    return temp;
}
Complex Complex::operator-()
{
    Complex temp;
    temp.real=this->real;
    temp.img=this->img;
    return temp;
}

int main()
{
Complex C1(1,2);
Complex C2(3,4);
C1.display();
C2.display();
Complex C3=C1+C2;
C3.display();
Complex C4=C1-C2;
C4.display();
Complex C5=-C1;
C5.display();

}