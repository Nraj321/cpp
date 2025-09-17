#include <iostream>
#include <string.h>
using namespace std;

int main()
{
    char s[4];
    char r[4];
    int l;

    cout << "Enter string : " << endl;
    cin >> s;
    cout << "s is : " << s << endl;

    l = strlen(s);
    cout << "length of s is : " << l << endl;

    for (int i = 0; i < l; i++)
    {
        r[i] = s[l - 1 - i];
    }
    r[l] = '\0';
    cout << "Reverse is : " << r << endl;
}
