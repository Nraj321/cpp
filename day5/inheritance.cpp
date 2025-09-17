#include <iostream>
using namespace std;
class A
{

public:
    int a = 10;
    A()
    {
        cout << "In default of A" << endl;
        //cout<<b;
    }
};
class B : public A
{
   
public:
 int b=20;

    B()
    {
        cout << "In default of B" << endl
             << a << endl;
    }
};

int main()
{
    B b;
    A a;
}
