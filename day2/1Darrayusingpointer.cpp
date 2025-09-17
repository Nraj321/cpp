#include<iostream>
using namespace std;
int main()
{
    int arr [10];
    cout<<"Enter array elements "<<endl;
    for(int i=0;i<=5;i++)
    {
        cin>>*(arr+i);
    }
    cout<<"Array elements are"<<endl;
     for(int i=0;i<=5;i++)
    {
        cout<<*(arr+i)<<"\t";
    }
    
}