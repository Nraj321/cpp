// #include <iostream>
// using namespace std;
// class Student
// {
// 	int rollno;
// 	char name[20];

// public:
// 	void accept()
// 	{
// 		cin >> rollno;
// 		cin >> name;
// 	}
// 	void display()
// 	{
// 		cout << "rollno is :  " << rollno << "  name is : " << name << endl;
// 	}
// 	// ~Student()
// 	// {
// 	// 	cout << "destructor is called\n";
// 	// }
// };

// int main()
// {
// 	int n, i;
// 	cout << "enter no of students\n";
// 	cin >> n;
// 	Student *ptr = new Student[n];
// 	cout << "accept details\n";
// 	for (i = 0; i < n; i++)
// 		ptr[i].accept();
// 	cout << "display details\n";
// 	for (i = 0; i < n; i++)
// 		(ptr + i)->display();
// 	delete[] ptr;
// }







#include <iostream>
using namespace std;

class Student
{
	int rollno;
	char name[20];

public:
	void accept()
	{
		cin >> rollno;
		cin >> name;
	}

	void display()
	{
		cout << "rollno is : " << rollno << "  name is : " << name << endl;
	}

	int getRollno()
	{
		return rollno;
	}

	void set(Student s)
	{
		rollno = s.rollno;
		for (int i = 0; i < 20; i++)
			name[i] = s.name[i];
	}
};

int main()
{
	int n;
	cout << "enter no of students\n";
	cin >> n;

	Student *ptr = new Student[n];

	cout << "accept details\n";
	for (int i = 0; i < n; i++)
		ptr[i].accept();

	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			if (ptr[j].getRollno() > ptr[j + 1].getRollno())
			{
				Student temp;
				temp.set(ptr[j]);
				ptr[j].set(ptr[j + 1]);
				ptr[j + 1].set(temp);
			}
		}
	}

	cout << "display details\n";
	for (int i = 0; i < n; i++)
		ptr[i].display();

	delete[] ptr;
	return 0;
}
