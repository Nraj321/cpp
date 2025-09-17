#include<iostream>
using namespace std;

int main()
{
    int power;
    float base,result=1;
    cout<<"Enter base and power : ";    
    cin>>power>>base;
    for(int i=0;i<power;i++)
    {
        result = result * base;
    }
    cout<<"Result is "<<result;
}
