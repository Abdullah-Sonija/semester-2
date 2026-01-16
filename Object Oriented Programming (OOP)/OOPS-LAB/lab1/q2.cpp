#include<iostream>
using namespace std;

char grade(float n);

int main()
{
    float pf,oops,dld,ict;
    //input
    cout<<"Enter the PF marks: ";
    cin>> pf;
    cout<<"Enter the OOPS marks: ";
    cin>> oops;
    cout<<"Enter the DLD marks: ";
    cin>> dld;
    cout<<"Enter the ICT marks: ";
    cin>> ict;
    //TOTAL
    float total=pf+oops+dld+ict;
    //average
    float avg=total/4;
    //grades output
    cout<<"Course       Grade"<<endl;
    cout<<"PF            "<<grade(pf)<<endl;
    cout<<"OOPS          "<<grade(oops)<<endl;
    cout<<"DLD           "<<grade(dld)<<endl;
    cout<<"ICT           "<<grade(ict)<<endl<<endl;
    cout<<"Total Marks       "<<total<<endl;
    cout<<"Average Marks     "<<avg<<endl;
    cout<<"Average Grade     "<<grade(avg)<<endl;
    
    return 0;
}

char grade(float n)
{
    if(n>=90)
    {
        return 'A';
    }
    if(n>=80)
    {
        return 'B';
    }
    if(n>=70)
    {
        return 'C';
    }
    if(n>=60)
    {
        return 'D';
    }
    if(n<60)
    {
        return 'F';
    }
}
