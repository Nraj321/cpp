#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int MAX = 100;

class Student
{
public:
    int rollNo;
    string name;
    int marks[3];

    Student()
    {
        rollNo = 0;
        name = "";
        marks[0] = marks[1] = marks[2] = 0;
    }

    void input()
    {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter 3 Marks: ";
        for (int i = 0; i < 3; i++)
        {
            cin >> marks[i];
            if (marks[i] < 0 || marks[i] > 100)
                throw "Invalid marks! Must be between 0 and 100.";
        }
    }

    void display()
    {
        cout << "Roll No: " << rollNo << ", Name: " << name
             << ", Marks: " << marks[0] << ", " << marks[1] << ", " << marks[2]
             << ", Avg: " << getAverage() << endl;
    }

    float getAverage() const
    {
        return (marks[0] + marks[1] + marks[2]) / 3.0;
    }

    // Operator Overloading
    Student &operator++()
    {
        for (int i = 0; i < 3; i++)
            if (marks[i] < 100)
                marks[i]++;
        return *this;
    }

    bool operator>(const Student &other) const
    {
        return getAverage() > other.getAverage();
    }

    string toString()
    {
        return to_string(rollNo) + " " + name + " " +
               to_string(marks[0]) + " " + to_string(marks[1]) + " " + to_string(marks[2]);
    }

    void updateMarks()
    {
        cout << "Enter new marks for " << name << ": ";
        for (int i = 0; i < 3; i++)
        {
            cin >> marks[i];
            if (marks[i] < 0 || marks[i] > 100)
                throw "Invalid marks! Must be between 0 and 100.";
        }
    }
};

class Gradebook
{
    Student students[MAX];
    int count;

public:
    Gradebook()
    {
        count = 0;
    }

    void loadFromFile()
    {
        ifstream in("gradebook.txt");
        while (in >> students[count].rollNo >> students[count].name >> students[count].marks[0] >> students[count].marks[1] >> students[count].marks[2])
        {
            count++;
        }
        in.close();
        if (count == 0)
            throw "Gradebook is empty!";
    }

    void saveToFile()
    {
        ofstream out("gradebook.txt");
        for (int i = 0; i < count; i++)
            out << students[i].toString() << endl;
        out.close();
    }

    void addStudent()
    {
        if (count >= MAX)
        {
            cout << "Gradebook full!\n";
            return;
        }
        Student s;
        s.input();
        students[count++] = s;
    }

    void showAll()
    {
        if (count == 0)
            throw "Gradebook is empty!";
        for (int i = 0; i < count; i++)
            students[i].display();
    }

    void searchAndUpdate()
    {
        int roll;
        cout << "Enter roll number to search: ";
        cin >> roll;
        for (int i = 0; i < count; i++)
        {
            if (students[i].rollNo == roll)
            {
                students[i].display();
                students[i].updateMarks();
                return;
            }
        }
        cout << "Student not found.\n";
    }
};

int main()
{
    Gradebook gb;

    try
    {
        gb.loadFromFile();
    }
    catch (const char *msg)
    {
        cout << msg << endl;
    }

    int choice;
    do
    {
        cout << "\n1. Add Student\n2. Show All\n3. Search & Update\n4. Save & Exit\nEnter choice: ";
        cin >> choice;
        try
        {
            if (choice == 1)
                gb.addStudent();
            else if (choice == 2)
                gb.showAll();
            else if (choice == 3)
                gb.searchAndUpdate();
        }
        catch (const char *msg)
        {
            cout << "Error: " << msg << endl;
        }
    } while (choice != 4);

    gb.saveToFile();
    cout << "Data saved. Goodbye!\n";
    return 0;
}
