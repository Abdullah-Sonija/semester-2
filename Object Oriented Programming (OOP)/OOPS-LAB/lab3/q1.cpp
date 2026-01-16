#include<iostream>
using namespace std;

class BoardMarker
{
private:
    string Company;
    string Color;
    bool Refillable;
    bool InkStatus;
public:
    void setInfo(string comp,string colour,bool refil,bool ink)
    {
        Company=comp;
        Color=colour;
        Refillable=refil;
        InkStatus=ink;
    }
    void getInfo()
    {
        cout<<"Company:     "<<Company<<endl;
        cout<<"Color:       "<<Color<<endl;
        cout<<"Refillable:  "<<Refillable<<endl;
        cout<<"InkStatus:   "<<InkStatus<<endl<<endl;
    }
    void write()
    {
        if(InkStatus==1)
        {
            cout<<"It's a perfect marker to start your journey."<<endl;
        }
        else
        {
            cout<<"Writing is not possible."<<endl;
        }
    }
    void refill()
    {
        if(Refillable==1 && InkStatus==0)
        {
            cout<<"Ink is refilled successfully."<<endl;
            InkStatus=1;
        }
        else
        {
            cout<<"This the marker cannot be refilled."<<endl;
        }   
    }
};

int main()
{
    BoardMarker m1,m2,m3;
    m1.setInfo("Dollar","black",1,1);
    m2.setInfo("Piano","Red",0,1);
    m3.setInfo("Dollar","blue",1,0);
    m1.getInfo();m2.getInfo();m3.getInfo();
    m1.write(),m2.write(),m3.write();
    m1.refill(),m2.refill(),m3.refill();
    return 0;
}

