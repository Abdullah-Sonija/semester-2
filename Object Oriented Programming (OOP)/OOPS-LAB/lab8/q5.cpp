/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;
class Student;
float calculateAverageGrade(const Student&);
class Student
{
	string name;
	int grade1;
	int grade2;
	int grade3;
	friend class Teacher;
	friend float calculateAverageGrade(const Student&);
	public:
	Student(string n,int g1,int g2,int g3):name(n),grade1(g1),grade2(g2),grade3(g3){}
	void displayGrades()
	{
		cout<<"Student: "<<name<<endl;
		cout<<"Grades: "<<grade1<<","<<grade2<<","<<grade3<<endl;
	}
};
class Teacher
{
	public:
	void updateGrade(Student &s,int subjectIndex,int newGrade)
	{
		if(subjectIndex==1) s.grade1=newGrade;
		else if(subjectIndex==2) s.grade2=newGrade;
		else if(subjectIndex==3) s.grade3=newGrade;
	}
};
float calculateAverageGrade(const Student &s)
{
	return (s.grade1+s.grade2+s.grade3)/3.0;
}
int main()
{
	Student st("Ali",60,70,80);
	Teacher t;
	cout<<"Before grade update:"<<endl;
	st.displayGrades();
	cout<<"Average: "<<calculateAverageGrade(st)<<endl<<endl;
	t.updateGrade(st,2,85);
	cout<<"After teacher's update:"<<endl;
	st.displayGrades();
	cout<<"New Average: "<<calculateAverageGrade(st)<<endl;
}
