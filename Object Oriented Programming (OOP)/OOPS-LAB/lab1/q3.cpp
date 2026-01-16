#include<iostream>
using namespace std;

float add(float n1,float n2);
float sub(float n1,float n2);
float mul(float n1,float n2);
float div(float n1,float n2);

int main()
{
    int x;
    float n1,n2;
    cout<<"Enter 1st number: ";
    cin>>n1;
    cout<<"Enter 2nd number: ";
    cin>>n2;
    cout<<"Enter the choice: \n1-> Addition\n2-> Subtraction\n3-> Multilication\n4-> Divison"<<endl;
    cin>>x;
    switch (x)
    {
    case 1:
        cout<<"Your Answer is: "<<add(n1,n2)<<endl;
        break;
    case 2:
        cout<<"Your Answer is: "<<sub(n1,n2)<<endl;
        break;
    case 3:
        cout<<"Your Answer is: "<<mul(n1,n2)<<endl;
        break;
    case 4:
        cout<<"Your Answer is: "<<div(n1,n2)<<endl;
        break;
    default:
        cout<<"Wrong input."<<endl;
        return 1;
    }
    return 0;
}

float add(float n1,float n2){
    return (((n1*n1) - (n2*n2))/(n1-n2));
}
float sub(float n1,float n2){
    return n1-n2;
}
float mul(float n1,float n2){
    return n1*n2;
}
float div(float n1,float n2){
    if(n2==0)
    {
        cout<<"Can not divide with zero."<<endl;
    }
    return n1/n2;
}