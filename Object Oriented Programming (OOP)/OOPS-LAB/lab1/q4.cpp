#include<iostream>
using namespace std;

int even(int a[],int n);
int odd(int a[],int n);

int main()
{
    int n;
    cout<<"----Enter the numbers to check no of even and odd no in the input.----"<<endl;
    cout<<"How many numbers will you enter: ";
    cin>>n;
    int array[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter the number "<<i+1<<" : ";
        cin>>array[i];
    }
    //output
    cout<<"No of Even numbers in the array: "<<even(array,n)<<endl;
    cout<<"No of Odd numbers in the array:  "<<odd(array,n)<<endl;
    return 0;
}

int even(int a[],int n){
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2==0)
        {
            count++;
        }
    }
    return count;
}
int odd(int a[],int n){
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2!=0)
        {
            count++;
        }
    }
    return count;
}