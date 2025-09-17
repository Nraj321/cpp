#include <iostream>
using namespace std;
class ABC
{
public:
    int A;
    ABC()
    {
        A = 10;
    }
};
int main()
{
    const ABC obj;
    cout << "The value of A: " << obj.A << endl;
    //obj.A = 20;
    cout << "The value of A: " << obj.A << endl;
    return 0;
}