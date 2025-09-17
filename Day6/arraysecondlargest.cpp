#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number of element in array:" << endl;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int max = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > arr[0])
        {
            max = arr[i];
        }  
    }
    cout<<"max is:"<<max<<endl;
    int s_max=arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] !=max)
        {
            if(arr[i]>arr[0])
            s_max = arr[i];
        }  
    }
    cout<<"second maximum element is:"<<s_max;
    
    return 0;
}
