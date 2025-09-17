#include <iostream>
#include <cmath> 
using namespace std;
int main()
{
    double number;

    cout << "Enter a number to find its square root: ";
    cin >> number;

    if (number < 0)
    {
        cout << "Error: Square root of a negative number is not defined in real numbers." <<endl;
    }
    else
    {
        double result = sqrt(number);
        cout << "The square root of " << number << " is " << result <<endl;
    }

    return 0;
}
