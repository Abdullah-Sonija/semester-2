/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class Person
{
    protected:
    string name;
    int age;
    public:
    Person(string n,int a):name(n),age(a){}
};
//using virtual class to solve the diamand problem caused by name and age variables from person
class Student:virtual public Person 
{
    protected:
    int id;
    float cgpa;
    public:
    Student(string n,int a,int i,float gpa):Person(n,a),id(i),cgpa(gpa){}
};
class Teacher:virtual public Person
{
    protected:
    string subject;
    int roomNo;
    public:
    Teacher(string n,int a,string s,int room):Person(n,a),subject(s),roomNo(room){}
};
class GraduateStudent:public Teacher,public Student
{
    public:
    GraduateStudent(string n,int a,int i,string sub,int room,float gpa):Person(n,a),Teacher(n,a,sub,room),Student(n,a,i,gpa) {}
    void display()
    {
        cout<<"\nName: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Student ID: "<<id<<endl;
        cout<<"CGPA: "<<cgpa<<endl;
        cout<<"Subject: "<<subject<<endl;
        cout<<"Room Number: "<<roomNo<<endl;
    }
};
int main()
{
    GraduateStudent p1("Abullah", 19, 1001, "OOPs", 101, 3.8);
    p1.display();
    return 0;
}