#include<iostream>
using namespace std;
int main()
{
    int i,j,n,m;
    cout<<"Enter no. of rows :"<<endl;
    cin>>n;
    cout<<"Enter no. of cols :"<<endl;
    cin>>m;
    for(i=0;i<=n;i++)
    {
        for(j=0;j<=m;j++)
        {
            if((i<j) && (j<m-i+1))
            {
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;

    }
}


