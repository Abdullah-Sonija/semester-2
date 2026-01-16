#include<iostream>
#include<fstream>
#include<string>
#include<cctype>
using namespace std;

int main() 
{
	ifstream in("article.txt");
	ofstream out("report.txt");
	int chars=0, words=0, lines=0, puncts=0;
	string line;
	while(getline(in, line)) 
    {
		lines++;
		chars += line.length();
		bool inWord=false;
		for(char c : line) 
        {
			if(ispunct(c)) puncts++;

			if(isalpha(c)) 
            {
				if(!inWord) 
                {
					inWord=true;
					words++;
				}
			} 
            else 
            {
				inWord=false;
			}
		}
	}
    out<<"Report."<<endl;
	out<<"Total Characters: "<<chars<<endl;
	out<<"Total Words: "<<words<<endl;
	out<<"Total Lines: "<<lines<<endl;
	out<<"Punctuation Marks: "<<puncts<<endl;
	in.close();
	out.close();
	cout<<"Metrics saved to report.txt"<<endl;
	return 0;
}
