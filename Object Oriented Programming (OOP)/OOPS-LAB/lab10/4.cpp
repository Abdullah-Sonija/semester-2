#include<iostream>
#include<fstream>
#include<ctime>
#include<string>
using namespace std;

int main() 
{
	ofstream file("system_log.txt", ios::app);	
	if(!file.is_open()) 
    {
		cout<<"Failed to open system_log.txt"<<endl;
		return 1;
	}
	time_t now = time(0);
	char* dt = ctime(&now);	
	file<<"System started at: "<<dt;
	file.close();
	cout<<"System startup logged successfully."<<endl;	
	return 0;
}
