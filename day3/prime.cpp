
#include <iostream>
using namespace std;
int isPrime(int num)
{
  
    for (int i = 2; i < num ; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int num;
    cout<<"Enter the number: "<<endl;
    cin>>num;

    if (isPrime(num))
    {
        cout << num << " is a prime number" << endl;
    }
    else
    {
        cout << num << " is not prime number" << endl;
    }

    return 0;
}
