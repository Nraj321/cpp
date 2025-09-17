#include<iostream>
//using namespace std;

void swap(int,int);

void swap(int p,int q)
{
    int temp;
    temp=p;
    p=q;
    q=temp;
    std:: cout<<"In swap function values are: "<<"p = "<<p<<"\t"<<"q = "<<q<<std::endl;
}

int main()
{
    int a=10,b=20;
    std::cout<<"Before swapping values are "<<"a = "<<a<<"\t"<<"b = "<<b<<std::endl;
    swap(a,b);
    std::cout<<"After swapping values are "<<"a = "<<a<<"\t"<<"b = "<<b<<std::endl;
  
}