#include <iostream>
using namespace std;

// Template function to add two values of any type T
template <class T>
T add(T &a, T &b)
{
    T result = a + b;
    return result;
}

int main()
{
    int i = 2;
    int j = 3;
    float m = 2.3;
    float n = 1.2;

    // Using the template function with integers
    cout << "Addition of i and j is: " << add(i, j) << '\n';

    // Using the template function with floats
    cout << "Addition of m and n is: " << add(m, n);

    return 0;
}
