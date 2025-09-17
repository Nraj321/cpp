#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double number;

    cout << "Enter a decimal number: ";
    cin >> number;

    double result = floor(number);

    cout << "Floor of " << number << " is " << result << endl;

    return 0;
}
