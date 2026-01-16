#include<iostream>
using namespace std;

class FootballPlayer
{
private:
    string name;
    string position;
    int goalcount;
public:
    FootballPlayer() : name("Unknown Player") , position("Benchwarmer") , goalcount(0) {}
    FootballPlayer(string name, string position="Midfielder", int goalcount=10)
    {
        this->name=name;
        this->position=position;
        this->goalcount=goalcount;
    }
    FootballPlayer(const FootballPlayer &p)
    {
        name=p.name;
        position=p.position;
        goalcount=p.goalcount;
    }
    void boostGoals(int goals)
    {
        goalcount += goals;
    }
    void displayProfile()
    {
        cout << "Player: " << name << endl;
        cout << "Position: " << position << endl;
        cout << "Goals Scored: " << goalcount << endl << endl;
    }
};

int main()
{
    FootballPlayer palmer;
    FootballPlayer messi("Messi", "Forward", 940);
    FootballPlayer copy(messi);
    FootballPlayer kdb("Kevin de Bruyne");

    palmer.displayProfile();
    messi.displayProfile();
    copy.displayProfile();
    kdb.displayProfile();
   
    kdb.boostGoals(360);
    kdb.displayProfile();
   
    return 0;  
}
