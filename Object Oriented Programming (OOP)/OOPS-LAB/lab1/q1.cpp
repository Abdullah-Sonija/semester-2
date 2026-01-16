#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int num,found=0;
    cout<<"Enter the number: ";
    cin>> num;
    if(num<2)
    {
        cout<<"It's not a prime number."<<endl;
        return 0;
    }
    for(int i=2;i<=sqrt(num);i++)
    {
        if(num%i==0)
        {
            found=1;
        }
    }
    if(found==1)
    {
        cout<<"It's not a prime number."<<endl;
    }
    else
    {
        cout<<"It's a prime number."<<endl;
    }
    return 0;
}
