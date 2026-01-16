#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() 
{
	string name,message;
	cout<<"Enter recipient's name: ";
	getline(cin,name);
	cout<<"Enter your message: ";
	getline(cin,message);
	ofstream file("greeting.txt");	
	if(file.is_open())
    {
		file<<"Dear "+name+","<<endl;
		file<<message<<endl;
		file<<"Best Regards!";
		file.close();
		cout<<"Greeting written to greeting.txt successfully."<<endl;
	} else {cout<<"Failed to open file."<<endl;}
	return 0;
}
