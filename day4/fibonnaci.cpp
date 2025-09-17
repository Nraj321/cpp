#include <iostream>
using namespace std;
int main()
{
    int a = 0, b = 1, n, sum = 0, i;
    cout << "Enter how many elements you want to print " << endl;
    cin >> n;

    for (i = 1; i <= n; ++i)
    {
        cout << a << " ";
        sum = a + b;
        a = b;
        b = sum;
    }
}