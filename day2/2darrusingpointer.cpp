#include<iostream>
using namespace std;
int main()
{
    int arr [10][10];
    int i,j;
    cout<<"Enter array elements "<<endl;
    for(int i=0;i<=2;i++)
    {
        for (j=0;j<=2;j++)
        {
            cin>>*(*(arr+i)+j);
        }
    }
    
    
    cout<<"Array elements are"<<endl;
     for(int i=0;i<=2;i++)
    {
        for (j=0;j<=2;j++)
        {
            cout<<*(*(arr+i)+j)<<"\t";
        }
        cout<<endl;
    }
    
}