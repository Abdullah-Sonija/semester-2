/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class DateOfYear
{
    int day;
    static const int daysInMonth[];
    static const string months[];
    public:
    DateOfYear(int y):day(y){}
    void find()
    {
        int date=0;
        int month_index=0;
        while(month_index<12 && date+daysInMonth[month_index]<day)
        {
            date+=daysInMonth[month_index];
            month_index++;
        }
        cout<<months[month_index]<<" "<<(day - date)<<endl;
    }
};
const int DateOfYear::daysInMonth[]={31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
const string DateOfYear::months[]={"January","Februray","March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
int main()
{
    int d;
    cout<<"Enter the date: ";
    cin>>d;
    if(d<1||d>365){cout<<"Error!"<<endl;return -1;}
    DateOfYear test1(d);
    test1.find();
    return 0;
}