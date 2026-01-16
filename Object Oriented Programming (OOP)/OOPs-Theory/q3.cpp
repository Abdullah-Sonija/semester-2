#include<iostream>
using namespace std;

class User
{
    private:
    string name,licenseType,contact;
    int age,userID;
    public:
    User(string n,int id,int a,string l,string c):name(n),userID(id),age(a),licenseType(l),contact(c){}
    void updateDetails(string n,int a,string l,string c){name=n;age=a;licenseType=l;contact=c;}
    string getLicenseType(){return licenseType;}
    int getUserID(){return userID;}
    ~User(){cout<<"User "<<name<<" deleted."<<endl;}
};
class Vehicle
{
    private:
    string model,eligibleLicense;
    double pricePerDay;
    public:
    Vehicle(string m,double p,string e):model(m),pricePerDay(p),eligibleLicense(e){}
    bool isEligible(string userLicense){return userLicense==eligibleLicense;}
    void display(){cout<<"Model: "<<model<<", Price: $"<<pricePerDay<<"/day, Eligible: "<<eligibleLicense<<endl;}
    ~Vehicle(){cout<<"Vehicle "<<model<<" removed."<<endl;}
};
class RentalSystem
{
    private:
    User *users[10];
    Vehicle *vehicles[10];
    int userCount,vehicleCount;
    public:
    RentalSystem():userCount(0),vehicleCount(0){}
    void registerUser(string n,int id,int a,string l,string c){users[userCount++]=new User(n,id,a,l,c);}
    void addVehicle(string m,double p,string e){vehicles[vehicleCount++]=new Vehicle(m,p,e);}
    void displayVehicles(){for(int i=0;i<vehicleCount;i++)vehicles[i]->display();}
    void rentVehicle(int id,string model)
    {
        User *user=nullptr;
        for(int i=0;i<userCount;i++){if(users[i]->getUserID()==id){user=users[i];break;}}
        if(!user){cout<<"User not found."<<endl;return;}
        for(int i=0;i<vehicleCount;i++)
        {
            if(vehicles[i]->isEligible(user->getLicenseType()))
            {
                cout<<"Vehicle "<<model<<" rented successfully."<<endl;
                return;
            }
        }
        cout<<"You are not eligible to rent this vehicle."<<endl;
    }
    ~RentalSystem()
    {
        for(int i=0;i<userCount;i++) delete users[i];
        for(int i=0;i<vehicleCount;i++) delete vehicles[i];
        cout<<"Rental system shut down."<<endl;
    }
};
int main()
{
    cout<<"Name : Abdullah Sonija\nRoll No: 24K-0013"<<endl;
    RentalSystem system;
    system.registerUser("Abdullah",1,21,"Full","123-4567");
    system.addVehicle("Toyota Corolla",50,"Full");
    system.addVehicle("Honda Civic",45,"Intermediate");
    system.displayVehicles();
    system.rentVehicle(1,"Toyota Corolla");
    return 0;
}
