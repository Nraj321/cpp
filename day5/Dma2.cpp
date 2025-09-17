#include <iostream>
using namespace std;
int main()
{
    int n, i;
    float *gpa = new float[n];

    cout << "Enter no. of students\n";
    cin >> n;

    cout << "Enter gpa of students \n";
    for (i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << endl;
        cin >> *(gpa + i);
    }
    cout<<"Displaying information :"<<endl;
    for (i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 <<" gpa is : ";
        cout << *(gpa + i)<<endl;
    }
    
    delete []gpa;
    return 0;
}
