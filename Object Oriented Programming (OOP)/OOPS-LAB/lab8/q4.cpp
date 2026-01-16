/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;
class TrafficSystem
{
    int cars;
    float delay;
    public:
    TrafficSystem(int c=0,float d=0):cars(c),delay(d){}
    TrafficSystem operator+(const TrafficSystem &a)
    {
		return TrafficSystem(cars+a.cars,delay);
    }
    TrafficSystem operator-(const TrafficSystem &a)
    {
		return TrafficSystem(cars-a.cars,delay);
    }
    TrafficSystem operator*(float multiple)
    {
		return TrafficSystem(cars,delay*multiple);
    }
    bool operator==(const TrafficSystem &a)
    {
        return(cars==a.cars&&delay==a.delay);
    }
    void display() 
    {
		cout<<"Cars: "<<cars<<" : Delay: "<<delay<<" mins"<<endl;
	}
};
int main() 
{
	TrafficSystem A(50,5),B(20,0),total,newT;
	total=A+B;
	cout<<"After adding cars: ";
	total.display();
	newT=total-TrafficSystem(15,0);
	cout<<"After cars leave: ";
	newT.display();
	TrafficSystem delayDouble=A*2;
	cout<<"Delay Double : ";
	delayDouble.display();
	TrafficSystem j1(100,0),j2(100,0);
	cout<<"Equal jam? "<<(j1==j2?"Yes":"No")<<endl;
}
