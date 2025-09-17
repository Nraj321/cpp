#include <iostream>
using namespace std;

// Virtual base class
class Person
{
protected:
    string name;

public:
    Person(string n) : name(n)
    {
        cout << "Person constructor called\n";
    }
    virtual void display()
    {
        cout << "Name: " << name << endl;
    }
};

class Student : virtual public Person
{
protected:
    int studentID;

public:
    Student(string n, int id) : Person(n), studentID(id)
    {
        cout << "Student constructor called\n";
    }
    void display() override
    {
        cout << "Student Name: " << name << ", ID: " << studentID << endl;
    }
};

class Employee : virtual public Person
{
protected:
    int employeeID;

public:
    Employee(string n, int id) : Person(n), employeeID(id)
    {
        cout << "Employee constructor called\n";
    }
    void display() override
    {
        cout << "Employee Name: " << name << ", ID: " << employeeID << endl;
    }
};

// Derived class from both Student and Employee
class Intern : public Student, public Employee
{
public:
    Intern(string n, int sid, int eid)
        : Person(n), Student(n, sid), Employee(n, eid)
    {
        cout << "Intern constructor called\n";
    }
    void display() override
    {
        cout << "Intern Name: " << name
             << ", Student ID: " << studentID
             << ", Employee ID: " << employeeID << endl;
    }
};

int main()
{
    Intern intern("Ravi", 101, 202);
    intern.display();
    return 0;
}
