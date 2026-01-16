/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class Vehicle
{
    protected:
    int make;
    string model;
    int year;
    public:
    Vehicle(int m,string mo,int y):make(m),model(mo),year(y){}

};
class Car:public Vehicle
{
    protected:
    int noOfDoors;
    float fuelEfficiency;
    public:
    Car(int m,string mo,int y,int doors,float fuel): Vehicle(m,mo,y),noOfDoors(doors),fuelEfficiency(fuel){}
};
class ElectricCar:public Car
{
    protected:
    float batteryLife;
    public:
    ElectricCar(int m,string mo,int y,int doors,float fuel,float ba):Car(m,mo,y,doors,fuel),batteryLife(ba){}
    void display()
    {
        cout<<"\nElectric Car Details:\n";
        cout<<"Model: "<<model<<"\n";
        cout<<"Year: " <<year<<"\n";
        cout<<"No of Doors: "<<noOfDoors<<"\n";
        cout<<"Fuel Efficiency: "<<fuelEfficiency<< " km/l\n";
        cout<<"Battery Life: "<<batteryLife<<" kWh\n";
    }
};
int main()
{
    ElectricCar Tesla(2025, "Model S", 2024, 4, 23.5, 850.99);
    Tesla.display();

    return 0;
}