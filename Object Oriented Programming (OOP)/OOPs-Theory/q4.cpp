#include<iostream>
#include<string>
using namespace std;

class BusStop
{
    string location;
    int studentIDs[100];
    int studentCount;
    public:
    BusStop(string loc):location(loc),studentCount(0){}
    string getLocation()const{return location;}
    void addStudent(int id){if(studentCount<100)studentIDs[studentCount++]=id;}
};
class Route
{
    int routeID;
    BusStop *stops[10];
    int stopCount;
    public:
    Route(int id):routeID(id),stopCount(0){}
    void addStop(BusStop *stop){if(stopCount<10)stops[stopCount++]=stop;}
    int getRouteID()const{return routeID;}
};
class Bus
{
    int busID;
    Route *assignedRoute;
    public:
    Bus(int id,Route *route):busID(id),assignedRoute(route){}
    int getBusID()const{return busID;}
};
class Student
{
    int studentID;
    string name;
    bool hasPaid;
    BusStop *assignedStop;
    public:
    Student(int id,string n):studentID(id),name(n),hasPaid(false),assignedStop(nullptr){}
    void registerTransport(BusStop *stop){assignedStop=stop;stop->addStudent(studentID);}
    void payFees(){hasPaid=true;}
    bool isPaid()const{return hasPaid;}
};
class TransportSystem
{
    Student *students[100];
    int studentCount;
    Bus *buses[10];
    int busCount;
    Route *routes[10];
    int routeCount;
    public:
    TransportSystem():studentCount(0),busCount(0),routeCount(0){}
    void addStudent(int id,string name){if(studentCount<100)students[studentCount++]=new Student(id,name);}
    void addRoute(int id){if(routeCount<10)routes[routeCount++]=new Route(id);}
    void addBus(int id,Route *route){if(busCount<10)buses[busCount++]=new Bus(id,route);}
    ~TransportSystem()
    {
        for(int i=0;i<studentCount;i++)delete students[i];
        for(int i=0;i<busCount;i++)delete buses[i];
        for(int i=0;i<routeCount;i++)delete routes[i];
    }
};
int main()
{
    cout<<"Name : Abdullah Sonija\nRoll No: 24K-0013"<<endl;
    TransportSystem system;
    system.addStudent(1,"Ali");
    system.addRoute(101);
    system.addBus(1,nullptr);
    cout<<"Transport System Initialized Successfully!"<<endl;
    return 0;
}
