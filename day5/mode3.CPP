
#include <iostream>
using namespace std;

class Parent
{
private:
    int pvt = 10;

protected:
    int prot = 20;

public:
    int pub = 30;
    int getpvt()
    {
        return pvt;
    }
};
class Child : private Parent
{
public:
    int getProt()
    {
        return prot;
    }
    int getPvt()
    {
        return prot;
    }
};
int main()
{
   Child obj;
   cout << "Private = " << obj.getPvt() << endl;
    cout << "Protected = " << obj.getProt() << endl;
  //  cout << "Public = " << obj.pub << endl;
    // cout << "Public = " << object1.prot<< endl; //error

    return 0;
}