#include<iostream>
using namespace std;

class Parent1{
    public:
    Parent1(){
        cout<<"In Parent1 Contructor"<<endl;
    }

};
class Parent2{
    public:
    Parent2(){
        cout<<"In Parent2 Contructor"<<endl;
    }

};
class Child:public Parent1,public Parent2{
    public:
    Child(){
    cout<<"In Child Constructor"<<endl;
    }

};
int main(){
    Child obj;
}
