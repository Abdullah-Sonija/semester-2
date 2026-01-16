#include<iostream>
using namespace std;

class Vehicle 
{
    protected:
	string model;
	double rate;
    public:
	Vehicle(string m,double r)
    {
		model=m;
		rate=r;
	}
	virtual double getDailyRate()=0;
	virtual void displayDetails()=0;
};

class Car:public Vehicle 
{
    public:
	Car(string m,double r):Vehicle(m,r) {}
	double getDailyRate() 
    {
		return rate;
	}
	void displayDetails()
    {
		cout<<"Car Model: "<<model<<", Daily Rate: "<<getDailyRate()<<endl;
	}
};

class Bike:public Vehicle 
{
    public:
	Bike(string m,double r):Vehicle(m,r) {}
	double getDailyRate()
    {
		return rate;
	}
	void displayDetails() 
    {
		cout<<"Bike Model: "<<model<<", Daily Rate: "<<getDailyRate()<<endl;
	}
};

int main() 
{
	Vehicle* v1=new Car("Corolla",5000);
	Vehicle* v2=new Bike("cd125",1500);
	v1->displayDetails();
	v2->displayDetails();
	delete v1;
	delete v2;
	return 0;
}
