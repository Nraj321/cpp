#include <iostream>
#include<string.h>
using namespace std;

class Stud
{
    int rollno;
    char name[10];

public:
    Stud() ;;//const;
    void Display();
    Stud(int, char *) ;//const;
};

Stud::Stud() //const
{
    rollno = 10;
    strcpy(name, "Rahul");
}

Stud::Stud(int i, char *ptr) //const
{
    rollno = i;
    strcpy(name, ptr);
}

void Stud::Display()
{
    cout << "rollno. is " << rollno << endl;
    cout << "Name. is " << name << endl;
}

int main()
{
    Stud s1;
    s1.Display();
    Stud s2(45, "Nd");
    s2.Display();
}
