#include<iostream>
using namespace std;

int main()
{
    int n;
 int reverse=0;

    cout<<"Enter number : ";
    cin>>n;
     int copy= n;
    while(n!=0)
    {
        int rem= n%10;
       reverse= reverse*10+rem;
        n= n/10;
    }
    if(reverse==copy)
    {
        cout<<copy<<"is pLINDROME";
    }
    else{
         cout<<copy<<"is NOT pLINDROME";
    }

    return 0;
}