#include<iostream>
#include<fstream>
#include<cctype> 
using namespace std;

int main() 
{
	ifstream file("secret.txt");
	if(!file.is_open()) 
    {
		cout<<"Failed to open secret.txt"<<endl;
		return 1;
	}
	char ch;
	int uppercaseCount = 0;
	while(file.get(ch))
    {
		if(isupper(ch)) 
        { 
            uppercaseCount++;
		}
	}
	file.close();
	cout<<"Count of uppercase letters (signals): "<<uppercaseCount<<endl;
	return 0;
}
