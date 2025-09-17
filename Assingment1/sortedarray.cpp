#include <iostream>
using namespace std;
int main()
{
    int i, j;
    int a[5] = {5, 3, 9, 4, 2};
    for (i = 0; i < 5; i++)
    {
        for (j = 1; j <= 4; j++)
        {
            if (a[j] > a[j+1])
            {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    cout << "Sorted array is :" << endl;
    for (i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }
}