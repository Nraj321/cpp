#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    float number;

    cout << "Enter an integer: ";
    cin >> number;

    int absoluteValue = abs(number);
    cout << "The absolute value of " << number << " is " << absoluteValue << endl;

    return 0;
}
