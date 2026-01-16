#include<iostream>
using namespace std;

class WeekDays
{
    string days[7];
    int currentDay;
    
    public:
    WeekDays() : currentDay(0)
    {
        days[0] = "Sunday";
        days[1] = "Monday";
        days[2] = "Tuesday";
        days[3] = "Wednesday";
        days[4] = "Thursday";
        days[5] = "Friday";
        days[6] = "Saturday";
    }
    
    WeekDays(int date) : currentDay(date % 7)
    {
        days[0] = "Sunday";
        days[1] = "Monday";
        days[2] = "Tuesday";
        days[3] = "Wednesday";
        days[4] = "Thursday";
        days[5] = "Friday";
        days[6] = "Saturday";
    }
    
    string getCurrentDay()
    {
        return days[currentDay];
    }
    
    string getNextDay()
    {
        return days[(currentDay + 1) % 7];
    }
    
    string getPreviousDay()
    {
        return days[(currentDay + 6) % 7];
    }
    
    string getNthDayFromToday(int N)
    {
        return days[(currentDay + N) % 7];
    }
};

int main()
{
    WeekDays day1;
    cout << "Current Day: " << day1.getCurrentDay() << endl;
    cout << "Next Day: " << day1.getNextDay() << endl;
    cout << "Previous Day: " << day1.getPreviousDay() << endl;
    cout << "Day after 10 days: " << day1.getNthDayFromToday(10) << endl;
    
    WeekDays day2(8);
    cout << "\nCurrent Day: " << day2.getCurrentDay() << endl;
    cout << "Next Day: " << day2.getNextDay() << endl;
    cout << "Previous Day: " << day2.getPreviousDay() << endl;
    cout << "Day after 15 days: " << day2.getNthDayFromToday(15) << endl;
    
    return 0;
}
