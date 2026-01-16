#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() 
{
	ofstream log("backup_log.txt", ios::app);
	if(!log.is_open())
    {
		cout<<"Cannot open backup_log.txt"<<endl;
		return 1;
	}
	string message;
	while(true) 
    {
		cout<<"Enter log message (or type 'exit'): ";
		getline(cin, message);
		if(message=="exit") break;
		log<<message<<endl;
		cout<<"Current file size: "<<log.tellp()<<" bytes"<<endl;
	}
	log.close();
	return 0;
}
