
#include <iostream>
using namespace std;
class cartoon
{
    int time;
    int channel_no;

public:
  
    cartoon(int time, int channel_no)
    {
        this->time = time;
        this->channel_no = channel_no;
    }
    void show()
    {
        cout << "Time is : " << time <<"   "<< "Channel is :" << channel_no;
    }
};

int main()
{
    cartoon c1(6,78);
    c1.show();
    return 0;
}