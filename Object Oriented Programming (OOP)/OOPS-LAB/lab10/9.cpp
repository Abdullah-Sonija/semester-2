#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() 
{
	fstream file("draft.txt", ios::in | ios::out);
	if(!file.is_open()) 
    {
		cout<<"Cannot open draft.txt"<<endl;
		return 1;
	}
	string word;
	streampos pos = 0;
	char ch;
	while(file.get(ch))
    {
		if(ch == 't')
        {
			pos = file.tellg();
			char buffer[3];
			file.read(buffer, 2);
			buffer[2] = '\0';
			if(buffer[0]=='e' && buffer[1]=='h') 
            {
				file.seekp(pos - 1);
				file<<"the";
				break;
			}
			file.seekg(pos);
		}
	}
	file.close();
	return 0;
}
