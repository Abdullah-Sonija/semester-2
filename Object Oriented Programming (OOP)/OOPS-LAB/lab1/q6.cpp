#include<iostream>
using namespace std;

int main()
{
    int a,b,i,count=0;
    cout<<"Enter the smaller range: ";
    cin>>a;
    cout<<"Enter the larger range: ";
    cin>>b;
    if(a%2!=0)
    {
        a++;
    }
    for(i=a;i<b;i=i+2)
    {
        cout<<i<<endl;
        count++;
        if(count==5)
        {
            cout<<i+1<<endl;
            count=0;
        }
    }
    return 0;
}