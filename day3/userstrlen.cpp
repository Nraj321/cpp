#include <iostream>
using namespace std;
#include<string.h>
int main() 
{
  int i,count=0;
    char str1[]="hello world";
    // while(*str1!='\0')
    // {
    //     count++;
    //     *str1++;
    // }
    int res = sizeof(str1)/sizeof(*str1);

    cout<<"Length of str1 is : "<<res<<endl;
    cout<<"Length of str1 is : "<<strlen(str1)<<endl;
    return 0;
}
