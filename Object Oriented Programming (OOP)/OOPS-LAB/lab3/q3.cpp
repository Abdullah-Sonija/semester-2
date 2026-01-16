#include<iostream>
using namespace std;

class WaterBottle
{
private:
    string Company;
    string Color;
    float WaterCapacity_ML;
    float WaterCapacity_L;
public:
    void setInfo(string comp,string colour,float cap)
    {
        Company=comp;
        Color=colour;
        WaterCapacity_ML=cap;
        WaterCapacity_L=cap/1000;
    }
    void getInfo()
    {
        cout<<"Made by:                        "<<Company<<endl;
        cout<<"Color:                          "<<Color<<endl;
        cout<<"Water Capacity in Liters:       "<<WaterCapacity_L<<endl;
        cout<<"Water Capacity in MilliLiters:  "<<WaterCapacity_ML<<endl<<endl;
    }
    void drink(float water)
    {
        WaterCapacity_ML-=water;
        WaterCapacity_L=WaterCapacity_ML/1000;
    }
};

int main()
{
    WaterBottle b1;
    b1.setInfo("PEPSI","White",1500);
    b1.getInfo();
    b1.drink(500);
    b1.getInfo();
    return 0;
}