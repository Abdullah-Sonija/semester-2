#include<iostream>
using namespace std;

class Ball
{
    private:
    int x,y;
    public:
    Ball():x(0),y(0){}
    int getX(){return x;}
    int getY(){return y;}
    void move(int dx,int dy){x+=dx;y+=dy;}
    pair <int,int> postion(){return{x,y};} 
};
class Robot
{
    private:
    string name;
    int hits;
    public:
    Robot(string n):name(n),hits(0){}
    void hitBall(Ball &ball,const string &direction)
    {
        if(direction=="up")        {ball.move(0,1);}
        else if(direction=="down") {ball.move(0,-1);}
        else if(direction=="left") {ball.move(-1,0);}
        else if(direction=="right"){ball.move(1,0);}
        hits++;
    }
    int getHits(){return hits;} 
};
class Goal
{
    private:
    int goalX,goalY;
    public:
    Goal():goalX(3),goalY(3){}
    bool isBallReached(int x,int y){return(goalX==x && goalY==y);}
};
class Team
{
    private:
    string teamName;
    Robot *robot;
    public:
    Team(string n, Robot *r):teamName(n),robot(r){}
    Robot *getRobot(){return robot;}
    string getTeamName(){return teamName;}
};
class Game
{
    private:
    Team *teamOne,*teamTwo;
    Ball ball;
    Goal goal;
    public:
    Game(Team *t1,Team *t2):teamOne(t1),teamTwo(t2){}
    void play(Team *team)
    {
        Robot *robot=team->getRobot();
        ball=Ball();
        string shot;
        while(!goal.isBallReached(ball.getX(),ball.getY()))
        {
            cout<<"Enter the direction of shot : (up,down,left,right) : ";
            cin>>shot;
            robot->hitBall(ball,shot);
            cout << team->getTeamName()<<" moves ball to ("<<ball.getX()<<", "<<ball.getY()<<")"<<endl;
        }
    }
    void declareWinner()
    {
        int hits1=teamOne->getRobot()->getHits();
        int hits2=teamTwo->getRobot()->getHits();
        if(hits1<hits2){cout<<"Team "<<teamOne->getTeamName()<<" Wins with "<<hits1<<" hits."<<endl;}
        else if(hits1>hits2){cout<<"Team "<<teamTwo->getTeamName()<<" Wins with "<<hits2<<" hits."<<endl;}
        else{cout<<"It's a Draw."<<endl;}
    }
    void startGame()
    {
        cout<<"Game started: "<<endl;
        play(teamOne);
        play(teamTwo);
        declareWinner();
    }
};
int main()
{
    cout<<"Name : Abdullah Sonija\n Roll No: 24K-0013"<<endl;
    Robot r1("Robot Alpha"),r2("Robot Barca");
    Team t1("Team Alpha",&r1),t2("Team barcelona",&r2);
    Game game(&t1,&t2);
    game.startGame();
    return 0;
}