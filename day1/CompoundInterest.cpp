#include<iostream>
using namespace std;

int main()
{
    int principal;
    int years;
    float ci=1.0f;
    cout<<"Enter principal amount and time "<<endl;    
    cin>>principal>>years;

    float amount = (float)principal/100+1;

    for(int i=0;i<years;i++)
    {
        ci= ci*amount;
    }

    cout<<"Compound Interest is : "<<ci<<endl;
}

