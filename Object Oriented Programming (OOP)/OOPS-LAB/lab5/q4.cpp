/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class Airport
{
    string name;
    public:
    Airport(string n):name(n){}
    string getName()const{return name;}
};

class Flight
{
    string flightNumber;
    Airport *departure;
    Airport *destination;
    Airport *currentLocation;
    public:
    Flight(string fn,Airport *dep,Airport *dest):flightNumber(fn),departure(dep),destination(dest),currentLocation(dep){}
    void divert(Airport *newLocation){currentLocation=newLocation;}
    void display()
    {
        cout<<"Flight "<<flightNumber<<" Status:"<<endl;
        cout<<"Departure: "<<departure->getName()<<endl;
        cout<<"Destination: "<<destination->getName()<<endl;
        cout<<"Current Location: "<<currentLocation->getName()<<endl;
    }
};

int main()
{
    Airport karachi("Karachi");
    Airport england("England");
    Airport islamabad("Islamabad");
    Flight pk303("PK-303",&karachi,&england);
    pk303.display();    
    cout<<"\n -- Hijacking Alert! Diverting to Islamabad --\n"<<endl;
    pk303.divert(&islamabad);
    pk303.display();
    return 0;
}
