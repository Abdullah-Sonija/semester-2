#include<iostream>
using namespace std;

int main()
{
    int n,ans=1;
    cout<<"Enter the number: ";
    cin>>n;
    for(int i=n;i>1;i--)
    {
        ans=ans*i;
    }
    cout<<"The Factorial is: "<<ans<<endl;
    return 0;
}