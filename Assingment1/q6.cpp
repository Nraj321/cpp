#include <iostream>
using namespace std;
int main()
{
    int i, j, n, m;
    cout << "Enter no. of rows :" << endl;
    cin >> n;
    cout << "Enter no. of columns :" << endl;
    cin >> m;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= m; j++)
        {
            if ((i < j )&& j <(m - 1 + i))
            {
                cout << "*";
            }
            
        }
        cout<<endl;
    }
}