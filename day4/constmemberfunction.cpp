#include <iostream>
using namespace std;

class abc
{
public:
    int a;
    void fun() const
    {
        a = 12;
    }
};

int main()
{
    abc obj1;
    obj1.fun();
    return 0;
}
