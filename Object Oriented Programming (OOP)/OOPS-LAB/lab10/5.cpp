#include<iostream>
#include<fstream>
#include<sstream>
#include<string>
using namespace std;

int main() 
{
	ifstream file("story.txt");
	if(!file.is_open()) 
    {
		cout<<"Failed to open story.txt"<<endl;
		return 1;
	}
    string line;
	while(getline(file, line)) 
    {
		istringstream stream(line);
		string word;
		while(stream >> word) 
        {
			cout<<word<<endl;
		}
	}
	file.close();
	return 0;
}
