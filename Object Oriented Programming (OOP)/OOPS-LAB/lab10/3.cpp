#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main()
{
	ofstream file("signup.txt", ios::app);
	if(!file.is_open()) 
    {
		cout<<"Failed to open signup.txt"<<endl;
		return 1;
	}
	string name, email;
	char choice;
	do 
    {
		cout<<"Enter your name: ";
		getline(cin, name);	
		cout<<"Enter your email: ";
		getline(cin, email);
		file<<"Name: "<<name<<", Email: "<<email<<endl;
		cout<<"Do you want to register another user? (y/n): ";
		cin>>choice;
		cin.ignore();  // to ignore the newline character left by cin
	} while(choice == 'y' || choice == 'Y');
	file.close();
	cout<<"Registrations saved to signup.txt"<<endl;
	return 0;
}
