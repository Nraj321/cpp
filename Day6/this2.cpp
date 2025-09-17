#include<iostream>
using namespace std;
#include<string.h>


class Student
{
    public:
    string name;
    int rollno;
    int phoneNo;

    Student(){
        cout<<"In Default Contructor"<<endl;
    }
    Student (string name, int rollno,int phoneNo )
    {
        this->name=name;
        this->rollno=rollno;
        this->phoneNo=phoneNo;

    }
    void display()
    {
        cout<<this->name<<" "<<this->rollno<<" "<<this->phoneNo<<endl;
    }
};

int main()
{
    Student s1("niyati",9,1312435454);
    s1.display();
    Student s2("borkute",12,2353678678);
    s2.display();
}
