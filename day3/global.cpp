#include <iostream>
using namespace std;
static int y =  10;
void show()
{
    cout<<y<<endl;
    int x=0;
    cout<<x<<endl;
    x++;
}
int main()
{
    cout<<y<<endl;
    y++;
    show();
    cout<<y<<endl;
    y++;
    show();
    cout<<y<<endl;
}
