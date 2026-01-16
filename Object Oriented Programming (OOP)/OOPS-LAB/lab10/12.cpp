#include<iostream>
#include<fstream>
using namespace std;

int main() 
{
	ifstream file("article.txt");
	if(!file.is_open()) 
    {
		cout<<"Cannot open article.txt"<<endl;
		return 1;
	}
	int offset;
	cout<<"Enter byte offset: ";
	cin>>offset;
	cout<<"Pointer before seek: "<<file.tellg()<<endl;
	file.seekg(offset);
	cout<<"Pointer after seek: "<<file.tellg()<<endl;
	char ch;
	int count = 0;
	while(file.get(ch) && count < 100) 
    {
		cout<<ch;
		count++;
	}
	file.close();
	return 0;
}
