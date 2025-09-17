#include<iostream>
using namespace std;
class Cdate
{
    int dd,mm,yy;
    public:
        void accept();
        void display();
        int getMm(int);
        void setDd(int);
};
void Cdate::accept()
{
    cout<<"Enter Date Month Year"<<endl;
    cin>>dd>>mm>>yy;
}
void Cdate::display()
{
    cout<<dd<<"/"<<mm <<"/"<<yy<<endl;
}
void Cdate::setDd(int d)
{
    dd=d;
}
int Cdate::getMm(int m)
{
    return m;
}
int main()
{

    Cdate d;
    d.accept();
    d.display();
    d.getMm(9);
    d.setDd(7);
    d.display();
    return 0;
}