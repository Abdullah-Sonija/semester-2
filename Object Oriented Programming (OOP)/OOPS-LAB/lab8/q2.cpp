/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;
class BallsFaced;
class Runs
{
    int runsScored;
    public:
    Runs(int r):runsScored(r){}
    void friend calculateStrikeRate(const Runs r,const BallsFaced b);
};
class BallsFaced
{
    int ball;
    public:
    BallsFaced(int b):ball(b){}
    void friend calculateStrikeRate(const Runs r,const BallsFaced b);
};
void calculateStrikeRate(const Runs r,const BallsFaced b)
{
    if(b.ball<=0)
    {
        cout<<"Player did not even play a single ball to it's strike rate can not be calculated."<<endl;
        return;
    }
    cout<<"Strike Rate of the Player is "<<((double)r.runsScored/b.ball)*100<<endl;
}
int main()
{
    Runs r1(85);BallsFaced b1(60);
    calculateStrikeRate(r1,b1);
}