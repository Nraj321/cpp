#include<iostream>
using namespace std;

int main()
{
    int n;
    static int cnt=0;
    cout<<"Enter number : ";
    cin>>n;
    while(n!=0)
    {
        int rem= n%10;  
        if(rem==1)
        {
            cnt++;
        }
        n= n/10;
    }
    cout<< " No. of 1's is :"<<cnt;
    return 0;
}