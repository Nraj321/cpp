#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double base, exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    double result = pow(base, exponent);

    cout << base << " raised to the power " << exponent << " is " << result << endl;

    return 0;
}
