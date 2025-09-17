#include <iostream>
using namespace std;
#include <string.h>
class Stud
{
    int rollno;
    char name[10];

public:
    Stud();
    void Display();
    Stud(int, char *);
};

Stud::Stud()
{
    rollno = 10;
    strcpy(name, "Rahul");
}

Stud::Stud(int i, char *ptr)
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
