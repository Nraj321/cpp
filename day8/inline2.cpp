#include <iostream>
using namespace std;

inline int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    cout << "Max of 10 and 20 is " << max(10, 20) << endl;
    return 0;
}
