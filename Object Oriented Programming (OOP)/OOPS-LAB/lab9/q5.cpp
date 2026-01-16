#include<iostream>
using namespace std;

class Activity 
{
    public:
	virtual double calculateCaloriesBurned()=0;
};

class Running:public Activity 
{
	double distance;
	double time;
    public:
	Running(double d,double t):distance(d),time(t){}
	double calculateCaloriesBurned()
    {
		double calories=7.5*(time);// Approximate: 7.5 calories per minutes
		cout<<"Running Calories Burned: "<<calories<<endl;
		return calories;
	}
};

class Cycling:public Activity 
{
	double speed;
	double time;
    public:
	Cycling(double s,double t):speed(s),time(t){}
	double calculateCaloriesBurned() 
    {
		double calories=330*(time);// Approximate: 330 calories per minutes
		cout<<"Cycling Calories Burned: "<<calories<<endl;
		return calories;
	}
};

int main() 
{
	Activity* a1=new Running(5,30);  
	Activity* a2=new Cycling(18,1.5); 
	a1->calculateCaloriesBurned();
	a2->calculateCaloriesBurned();
	delete a1;
	delete a2;
	return 0;
}
