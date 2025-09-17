#include <iostream>
using namespace std;
class Cdate
{
    int day, month, year;

public:
    int getday() const;
    Cdate(int d, int m, int y)
    {
        day = d;
        month = m;
        year = y;
    }

    void display() const
    {
        cout << "day is : " << day << "/" << month << "/" << year << endl;
    }
    void setday(int d)
    {
        day = d;
    }
};

int Cdate::getday() const
{
    return day;
}
int main()
{
    const Cdate c1(5,9,2025);
    c1.display();


}


// #include <iostream>
// using namespace std;

// class A{
//   public:
//   void set(int b)const
//   {
//       int a=10;
//       a= b;
//   }
// };
// int main()
// {
//     A a;
//     a.set(9);
//     return 0;
// }
