#include<iostream>
using namespace std;

int main()
{
    int i,n=5;
    int *array=new int[n];
    int count=0;
    do
    {   //upgrading the size
        if(count>=n)
        {            
            int *new_array=new int[2*n];
            //copying previous array in the next one
            for(int x=0;x<n;x++)
            {
                new_array[x]=array[x];
            }
            delete[] array;
            n=2*n;//doubling the size for next time
            array=new_array;
        }
        //input
        cout<<"Enter the "<<count+1<<" element: ";
        cin>>array[count];
        count++;
        cout<<"--- Press || 1 -> To enter another number || 0 -> To exit --- ";
        cin>>i;
    } while (i==1);
    //removing the extra space from the array
    if(count<n)
    {
        int *new_array=new int[count];
        //copying previous array in the next one
        for(int x=0;x<count;x++)
        {
            new_array[x]=array[x];
        }
        delete[] array;
        array=new_array;
        n=count;
    }
    //printing the final array:
    cout<<endl;
    for(int x=0;x<n;x++)
    {
        cout<<"Element at the position "<<x+1<<" is: "<<array[x]<<endl;
    }
    cout<<"The final array size: "<<n;
    delete[] array;
    return 0;
}