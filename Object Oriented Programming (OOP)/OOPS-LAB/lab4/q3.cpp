#include<iostream>
using namespace std;

class SmartDevice
{
  private:
    string name;
    string status;
    string type;
  public:
    SmartDevice(string n,string s,string t) : name(n),status(s),type(t) 
    {
        cout <<" Device Name "<<name<<" :   Device Type "<<type<<" : Status "<<status<< endl;    
    }
    ~SmartDevice(){ cout  <<"Shutting Down "<<" :  Device Name "<<name<<" : Device Type "<<type<<" : Status "<<status<< endl;  }
};

int main()
{
    SmartDevice light("Living Room Light", "Smart Light", "off");
    SmartDevice vacuum("Robo-Vacuum", "Robo-Vacuum", "on");
    SmartDevice coffeeMaker("Coffee Overlord", "Coffee Maker", "off");
}