#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() 
{
	ifstream file("article.txt");
	if(!file.is_open())
    {
		cout<<"Cannot open article.txt"<<endl;
		return 1;
	}
	file.seekg(0, ios::end);
	streampos length = file.tellg();
	file.seekg(length/2);
	string line;
	int count = 0;
	while(getline(file, line) && count<10) 
    {
		cout<<line<<endl;
		count++;
	}
	file.close();
	return 0;
}
