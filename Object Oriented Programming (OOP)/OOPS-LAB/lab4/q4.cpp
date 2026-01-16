#include <iostream>
using namespace std;

class CricketPlayer
{
    string name;
    int jerseyNumber;
    double battingAverage;
    int matches;
    int totalRuns;

public:
    CricketPlayer(string name, int jerseyNumber, double battingAverage) 
    {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
        this->matches = 0;
        this->totalRuns = battingAverage; 
    }
    CricketPlayer &improveAverage(int runs) 
    {
        battingAverage+=runs;
        return *this;
    }
    CricketPlayer &playMatch(int runsScored) 
    {
        totalRuns += runsScored;
        matches++;
        battingAverage = (double)totalRuns / matches;
        return *this;
    }
    void displayPlayerStats() 
    {
        cout << "Player: " << name << " | Jersey #" << jerseyNumber << endl;
        cout << "Batting Average: " << battingAverage << endl;
        cout << "Matches Played: " << matches << endl;
        cout << "Total Runs: " << totalRuns << endl;
        cout << "This batting average is more consistent than Karachi's weather!" << endl;
    }
};

int main() 
{
    CricketPlayer babar("Babar Azam", 56, 50.5);
    CricketPlayer rizwan("Muhammad Rizwan", 16, 45.3);
    CricketPlayer saim("Saim Ayub", 23, 30.2);

    babar.playMatch(19).playMatch(75);
    rizwan.playMatch(85).improveAverage(1);
    saim.playMatch(100).playMatch(53).improveAverage(3);

    babar.displayPlayerStats();
    rizwan.displayPlayerStats();
    saim.displayPlayerStats();

    return 0;
}
