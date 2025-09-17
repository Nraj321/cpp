#include<iostream>
using namespace std;
int factorial(int num)
{
    int fact=1;
    for(int i = 1;i<=num;)
    {
        fact = fact*i;
        i++;
    }
    return fact;
}


int main()
{
    int number;
    cout<<"Enter a number for finding factorail of a number : ";
    cin>>number;
    int result = factorial(number);
    cout<<"Factorial of "<<number<<" is "<<result<<endl;
}
