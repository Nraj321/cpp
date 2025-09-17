#include<iostream>
using namespace std;

void show()
{
    int x = 0;
    cout<<"Value of x in show is : "<<x<<endl;
    x++;
    static int y;
    y++;
    cout<<"Value of y "<<y<<endl;
}


int main()
{
    int n;
    cout<<"Enter how many times you want to call the function show: "<<endl;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        show();
    }
}