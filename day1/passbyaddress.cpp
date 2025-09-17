#include<iostream>
using namespace std;

void swap(int*,int*);

void swap(int *p,int *q)
{
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
    cout<<"In swap function values are: "<<"p = "<<*p<<"\t"<<"q = "<<*q<<endl;
}

int main()
{
    int a=10,b=20;
    cout<<"Before swapping values are "<<"a = "<<a<<"\t"<<"b = "<<b<<endl;
    swap(&a,&b);
    cout<<"After swapping values are "<<"a = "<<a<<"\t"<<"b = "<<b<<endl;
  
}