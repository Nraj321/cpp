
#include <iostream>

using namespace std;
int circle(int r)
{
    return 3.14 * r * r;
}
int square(int s)
{
    return s * s;
}
int rect(int l, int b)
{
    return l * b;
}

int main()
{

    int ch;
    cout << "Enter choice :";
    cin >> ch;
    switch (ch)
    {
    case 1:
    {
        cout << "aREA of circlw is " << circle(3) << endl;
        break;
    }
    case 2:
    {
        cout << "aREA of square is " << square(3) << endl;
        break;
    }
    case 3:
    {
        cout << "aREA of recyt is " << rect(3, 6) << endl;
        break;
    }
    }

    return 0;
}
