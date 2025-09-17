#include <iostream>
using namespace std;

// Base class
class A
{
public:
    void show()
    {
        cout << "Class A show()" << endl;
    }
};

class B : virtual public A
{
public:
    void showB()
    {
        cout << "Class B showB()" << endl;
    }
};

class C : virtual public A
{
public:
    void showC()
    {
        cout << "Class C showC()" << endl;
    }
};

// Derived class
class D : public B, public C
{
public:
    void showD()
    {
        cout << "Class D showD()" << endl;
    }
};

int main()
{
    D obj;
    obj.showD();
    obj.showB();
    obj.showC();
    obj.show();

    return 0;
}
