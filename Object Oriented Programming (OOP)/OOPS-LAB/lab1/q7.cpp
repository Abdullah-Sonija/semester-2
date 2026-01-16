#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    float x,bill,tax=0.2;
    cout<<"Enter the number of unit consumed: ";
    cin>>x;
    if(x<=0)
    {
        cout<<"No unit consumed."<<endl;
        return 1;
    }
    else if(x<=50)
    {
        bill=x*0.5;
    }
    else if (x<=150)
    {
        bill=(50*.5)+((x-50)*0.75);
    }
    else if (x<=250)
    {
        bill=(50*.5)+(100*0.75)+((x-150)*1.2);
    }
    else
    {
        bill=(50*.5)+(100*0.75)+(100*1.2)+((x-250)*1.5);
    }
    //surcharge
    bill=bill+(bill*.2);
    cout<<"Total Bill (including surcharge): "<<bill<<endl;
    return 0;
}