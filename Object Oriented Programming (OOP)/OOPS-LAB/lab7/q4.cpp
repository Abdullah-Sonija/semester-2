/*Abdullah Sonija 24K-0013*/
#include<iostream>
using namespace std;

class Person
{
    protected:
    int id,phoneNumber;
    string name,address,email;
    public:
    Person(int i,int num,string n,string a,string mail)
        :id(i),phoneNumber(num),name(n),address(a),email(mail){}
    virtual void displayInfo()
    {
        cout<<"Name: "<<name<<"\nID: "<<id<<"\nAddress: "<<address<<"\nPhone: "<<phoneNumber<<"\nEmail: "<<email<<endl;
    }
    void updateInfo(string newName,string newAddress,int newPhone,string newEmail)
    {
        name=newName;
        address=newAddress;
        phoneNumber=newPhone;
        email=newEmail;
    }
    string getName(){return name;} 
};

class Student:public Person
{
    protected:
    int enrollmentYear,numCourses;
    float gpa;
    string* coursesEnrolled;
    public:
    Student(int i,int num,string n,string a,string mail,int enrcn,int enry,float gp)
        :Person(i,num,n,a,mail),enrollmentYear(enry),gpa(gp),numCourses(enrcn)
    {
        coursesEnrolled=new string[numCourses];
    }
    void displayInfo() override
    {
        Person::displayInfo();
        cout<<"Courses Enrolled: ";
        for(int i=0;i<numCourses;++i)cout<<coursesEnrolled[i]<<" ";
        cout<<"\nGPA: "<<gpa<<"\nEnrollment Year: "<<enrollmentYear<<endl;
    }
    void updateInfo(string* newCourses,int newNumCourses,int newEnrolmentYear,float newGPA)
    {
        if(newNumCourses!=numCourses)
        {
            delete[] coursesEnrolled;
            numCourses=newNumCourses;
            coursesEnrolled=new string[numCourses];
        }
        for(int i=0;i<numCourses;++i)coursesEnrolled[i]=newCourses[i];
        enrollmentYear=newEnrolmentYear;
        gpa=newGPA;
    }
    ~Student()
    {
        delete[] coursesEnrolled;
    }
};

class Professor:public Person
{
    protected:
    string department;
    string* coursesTaught;
    int numCourses;
    double salary;
    public:
    Professor(int i,int num,string n,string a,string mail,string dep,int numCor,double sal)
        :Person(i,num,n,a,mail),department(dep),numCourses(numCor),salary(sal)
    {
        coursesTaught=new string[numCourses];
    }
    void displayInfo() override
    {    
        Person::displayInfo();
        cout<<"Department: "<<department<<"\nCourses Taught: ";
        for(int i=0;i<numCourses;++i)cout<<coursesTaught[i]<<" ";
        cout<<"\nSalary: "<<salary<<endl;
    }
    void updateInfo(string* newCourses,int newNumCourses,string newDepartment,double newSalary)
    {
        if(newNumCourses!=numCourses)
        {
            delete[] coursesTaught;
            numCourses=newNumCourses;
            coursesTaught=new string[numCourses];
        }
        for(int i=0;i<numCourses;++i)coursesTaught[i]=newCourses[i];
        department=newDepartment;
        salary=newSalary;
    }
    ~Professor()
    {
        delete[] coursesTaught;
    }
};

class Course
{
    protected:
    int courseId,credits,maxStudents;
    string courseName,instructor,schedule;
    Student** studentsEnrolled;
    int numStudents;
    public:
    Course(int id,string name,int cred,string instr,string sched,int maxStud)
        :courseId(id),courseName(name),credits(cred),instructor(instr),schedule(sched),maxStudents(maxStud),numStudents(0)
    {
        studentsEnrolled=new Student*[maxStudents];
    }
    void displayInfo()
    {
        cout<<"Course ID: "<<courseId<<"\nCourse Name: "<<courseName<<"\nCredits: "<<credits<<"\nInstructor: "<<instructor<<"\nSchedule: "<<schedule<<endl;
    }
    void registerStudent(Student* s)
    {
        if(numStudents<maxStudents)
        {
            studentsEnrolled[numStudents++]=s;
            cout<<"Student "<<s->getName()<<" registered for "<<courseName<<endl; 
        }
        else cout<<"Course is full. Cannot register "<<s->getName()<<endl; 
    }
    void calculateGrades()
    {
        cout<<"Calculating grades for "<<courseName<<endl;
        for(int i=0;i<numStudents;++i)
        {
            int grade=rand()%41+60;//random grades above 60
            cout<<"Student: "<<studentsEnrolled[i]->getName()<<" - Grade: "<<grade<<endl; 
        }
    }
    ~Course()
    {
        delete[] studentsEnrolled;
    }
};
int main()
{
    Student s1(101,03302051413,"Sonija","Karachi","24k0013@gmail.com",3,2024,2.8);
    Student s2(102,03271234567,"Abdullah","Karachi","abdullah@gmail.com",3,2024,3.3);
    string profCourses[]={"AI","ML"};
    Professor p1(201,923001112233,"Dr. Ahmed","Karachi","ahmed@gmail.com","Computer Science",2,200000);
    p1.updateInfo(profCourses,2,"AI Department",220000);

    Course c1(301,"Artificial Intelligence",3,"Dr. Safi","MWF 10:00 AM",5);
    cout<<" Student Details n";
    s1.displayInfo();
    cout<<"\n";
    s2.displayInfo();
    cout<<"\n Professor Details n";
    p1.displayInfo();
    cout<<"\n Course Details n";
    c1.displayInfo();
    cout<<"\n Registering Students \n";
    c1.registerStudent(&s1);
    c1.registerStudent(&s2);
    cout<<"\n Calculating Grades \n";
    c1.calculateGrades();
    return 0;
}
