#include <iostream>
using namespace std;
int main()
{
    int n, m, i, sum = 0;
    float avg;

    cout << "Enter no. of subjects: " << endl;
    cin >> n;
    cout << "Enter no. of character in name : " << endl;
    cin >> m;

    char *p_name = new char[m + 1];
    int *p_marks = new int[n];

    cout << "Enter name of student:" << endl;
    cin >> p_name;
    cout << "Enter marks of subject :" << endl;
    for (i = 0; i < n; i++)
    {
        cin >> p_marks[i];
    }
    for (i = 0; i < n; i++)
    {
        sum = sum + p_marks[i];
    }
    avg = float(sum) / n;
    cout << "Name of student : " << p_name << endl
         << "average of marks : " << avg << endl;

    delete[] p_marks;
    delete[] p_name;
    return 0;
}































// #include <iostream>
// using namespace std;
// int main()
// {
//     int n, i;
//     cout << "how many elements for which memory should be allocated\n";
//     cin >> n;
//     int *ptr = new int[n];
//     cout << "Size of ptr : " << sizeof(ptr) << endl;
//     cout << "accept elements\n";
//     for (i = 0; i < n; i++)
//         cin >> ptr[i];
//     cout << "display elements\n";
//     for (i = 0; i < n; i++)
//         cout << ptr[i];
//     delete[] ptr;
//     cout << "Size of ptr : " << sizeof(ptr) << endl;
// }