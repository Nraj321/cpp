
#include <iostream>  
using namespace std;  
#include<string.h>
class Cdate
{
	int date,month,year;
	public:
		int	getDate()const;
		Cdate(int d,int m,int y)
		{
			date=d;
			month=m;
			year=y;
		}
		void display()const
		{
			cout<<"display date\n";
			cout<<date<<"/"<<month<<"/"<<year<<endl;
		}
		void setDate(int dd)
		{
			date=dd;
		}
		
		
};
int Cdate::	getDate()const
		{
			return date;
		}
int main()
{
	const Cdate c1(28,2,2025);
   // c1.setDate=(20);//error because constant obj invokes only constant function
	c1.display();
	Cdate c2(1,1,2000);
	//c2.setDate(2);
	c2.getDate();
	cout<<"Get day value is :"<<c2.getDate()<<endl;
}
