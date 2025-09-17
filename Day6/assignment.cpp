// Write a student class and use it in your program. Store the data of 10 students and display
// the sorted data according to their roll numbers, dates of birth, and total marks
#include <iostream>
using namespace std;
#include <string.h>
#include <vector>
#include<algorithm>

class Student
{
public:
    string name;
    int rollno;
    int dob;
    int total_marks;

    Student()
    {
        cout << "In default constructor" << endl;
    }
    Student(string name, int r, int d, int tm)
    {
        this->name = name;
        rollno = r;
        dob = d;
        total_marks = tm;
    }
    void display()
    {
        cout << "Student Details is:" << endl;
        cout << name << " " << rollno << " " << dob << " " << total_marks << endl;
    }
   
};
bool sortByRoll(const Student &a, const Student &b)
{
    return a.rollno < b.rollno;
    
}
int main()
{
    vector<Student> student;

    student.push_back(Student("niyati", 9, 20 / 10 / 2003, 550));
    student.push_back(Student("niki", 12, 21 / 10 / 2003, 450));
    student.push_back(Student("nisha", 40, 22 / 10 / 2003, 350));
    student.push_back(Student("neha", 30, 23 / 10 / 2003, 580));
    student.push_back(Student("niti", 6, 20 / 9 / 2003, 350));
    student.push_back(Student("niyta", 1, 20 / 8 / 2003, 150));
    student.push_back(Student("vaish", 19, 20 / 7 / 2003, 490));
    student.push_back(Student("asha", 90, 20 / 16 / 2003, 560));

    sort(student.begin(), student.end(), sortByRoll);

    cout<<"Student list is:"<<endl;
    for(auto &s:student){
        s.display();
    }   
}
