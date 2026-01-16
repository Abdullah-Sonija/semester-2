/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;
class Time;
class Speed
{
    private:
    double speed;//in km/hr
    public:
    Speed(double s):speed(s){}
    void friend calculateDistance(const Speed s,const Time t);
};
class Time
{
    private:
    double time;//in hr
    public:
    Time(double t):time(t){}
    void friend calculateDistance(const Speed s,const Time t);
};
void calculateDistance(const Speed s,const Time t)
{
    cout<<"The total distance traveled = "<<(s.speed*t.time)<<" km."<<endl;
}
int main()
{
    Speed s1(60);Time t1(2);
    calculateDistance(s1,t1);
}
