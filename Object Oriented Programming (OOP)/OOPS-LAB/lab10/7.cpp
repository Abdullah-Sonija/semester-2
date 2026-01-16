#include<iostream>
#include<fstream>
using namespace std;

struct Student
{
	char name[50];
	int id;
	float gpa;
};

int main()
{
	int n;
	cout<<"Enter number of students: ";
	cin>>n;
	cin.ignore();
	ofstream out("students.dat", ios::binary);
	Student s;
	for(int i=0; i<n; i++) 
    {
		cout<<"Enter name: ";
		cin.getline(s.name, 50);
		cout<<"Enter ID: ";
		cin>>s.id;
		cout<<"Enter GPA: ";
		cin>>s.gpa;
		cin.ignore();
		out.write((char*)&s, sizeof(s));
	}
	out.close();
	ifstream in("students.dat", ios::binary);
	cout<<"\nStored Student Records:\n";
	while(in.read((char*)&s, sizeof(s))) 
    {
		cout<<"Name: "<<s.name<<", ID: "<<s.id<<", GPA: "<<s.gpa<<endl;
	}
	in.close();
	return 0;
}
