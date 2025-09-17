#include <iostream>
#define PI 3.14159

using namespace std;

int main()
{
    double radius;
    cout << "Enter radius: ";
    cin >> radius;

    double area = PI * radius * radius;
    cout << "Area of circle: " << area << endl;

    return 0;
}
