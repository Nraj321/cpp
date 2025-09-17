
#include <iostream>
#include <cmath> // Required for round()

using namespace std;

int main() {
    double number;

    cout << "Enter a decimal number: ";
    cin >> number;

    double result = round(number);

    cout << "Rounded value of " << number << " is " << result << endl;

    return 0;
}
