#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double number;

    cout << "Enter a decimal number: ";
    cin >> number;

    double result = ceil(number);

    cout << "Ceiling of " << number << " is " << result << endl;

    return 0;
}
