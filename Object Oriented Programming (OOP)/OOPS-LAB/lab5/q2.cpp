/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class Battery
{
    int capacity;
    public:
    Battery(int cap):capacity(cap){}
    int getCapacity()const{return capacity;}
};

class Smartphone
{
    Battery battery;
    string model;
    public:
    Smartphone(string m,int cap):model(m),battery(cap){}
    void showDetails()
    {
        cout<<"Smartphone Model: "<<model<<endl;
        cout<<"Battery Capacity: "<<battery.getCapacity()<<"mAh"<<endl;
    }
};

int main()
{
    Smartphone phone1("Galaxy Z Flip",5000);
    phone1.showDetails();
    Smartphone phone2("Galaxy a55",5000);
    phone2.showDetails();
    return 0;
}