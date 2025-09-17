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

// Intermediate classes
class B : public A
{
public:
    void showB()
    {
        cout << "Class B showB()" << endl;
    }
};

class C : public A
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
    obj.showD();    //  Works fine
    obj.showB();    //  Works fine
    obj.showC();    //  Works fine

                    // obj.show();
    obj.B::show();  // Resolves ambiguity
    obj.C::show();  //  Resolves ambiguity

    return 0;
}
