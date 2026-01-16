#include <iostream>
using namespace std;

class Skill
{
public:
    int skillID;
    string skillName, description;
    Skill *next;
    Skill(int id,string name,string desc):skillID(id),skillName(name),description(desc),next(nullptr){}
    void showSkillDetails()
    {
        cout<<"Skill ID: "<<skillID<<", Name: "<<skillName<<", Description: "<<description<<endl;
    }
    void updateSkillDescription(string newDescription){description=newDescription;}
};

class Sport
{
public:
    int sportID;
    string name, description;
    Skill *requiredSkills;
    Sport *next;
    Sport(int id,string n,string desc):sportID(id),name(n),description(desc),requiredSkills(nullptr),next(nullptr){}
    void addSkill(Skill *s)
    {
        s->next=requiredSkills;
        requiredSkills=s;
    }
    void removeSkill(int skillID)
    {
        Skill *prev=nullptr,*curr=requiredSkills;
        while(curr&&curr->skillID!=skillID)
        {
            prev=curr;
            curr=curr->next;
        }
        if(curr)
        {
            if(prev)prev->next=curr->next;
            else requiredSkills=curr->next;
            delete curr;
        }
    }
};

class Mentor;

class Student
{
public:
    int studentID,age;
    string name;
    Sport *sportsInterests;
    Mentor *mentorAssigned;
    Student *next;
    Student(int id,string n,int a):studentID(id),name(n),age(a),sportsInterests(nullptr),mentorAssigned(nullptr),next(nullptr){}
    void registerForMentorship(Mentor &m);
    void viewMentorDetails();
    void updateSportsInterest(Sport *s)
    {
        s->next=sportsInterests;
        sportsInterests=s;
    }
};

class Mentor
{
public:
    int mentorID,maxLearners;
    string name;
    Sport *sportsExpertise;
    Student *assignedLearners;
    Mentor *next;
    Mentor(int id,string n,int max):mentorID(id),name(n),maxLearners(max),sportsExpertise(nullptr),assignedLearners(nullptr),next(nullptr){}
    bool assignLearner(Student &s)
    {
        int count=0;
        Student *temp=assignedLearners;
        while(temp)
        {
            count++;
            temp=temp->next;
        }
        if(count<maxLearners)
        {
            s.next=assignedLearners;
            assignedLearners=&s;
            s.mentorAssigned=this;
            return true;
        }
        return false;
    }
    void removeLearner(Student &s)
    {
        Student *prev=nullptr,*curr=assignedLearners;
        while(curr&&curr!=&s)
        {
            prev=curr;
            curr=curr->next;
        }
        if(curr)
        {
            if(prev)prev->next=curr->next;
            else assignedLearners=curr->next;
            s.mentorAssigned=nullptr;
        }
    }
    void viewLearners()
    {
        cout<<"Mentor: "<<name<<" - Learners:";
        Student *temp=assignedLearners;
        while(temp)
        {
            cout<<"  "<<temp->name<<endl;
            temp=temp->next;
        }
    }
    void provideGuidance(){cout<<name<<" is providing guidance to learners."<<endl;}
};

void Student::registerForMentorship(Mentor &m)
{
    if(m.assignLearner(*this))cout<<name<<" has been assigned to mentor "<<m.name<<endl;
    else cout<<"Mentor "<<m.name<<" is at full capacity."<<endl;
}

void Student::viewMentorDetails()
{
    if(mentorAssigned)cout<<"Mentor ID: "<<mentorAssigned->mentorID<<", Name: "<<mentorAssigned->name<<endl;
    else cout<<"No mentor assigned."<<endl;
}

int main()
{
    Sport tennis(1,"Tennis","A racket sport");
    Mentor ali(101,"Ali",3);
    ali.sportsExpertise=&tennis;
    Student saad(201,"Saad",20);
    saad.updateSportsInterest(&tennis);
    saad.registerForMentorship(ali);
    ali.viewLearners();
    ali.provideGuidance();
    saad.viewMentorDetails();
    ali.removeLearner(saad);
    ali.viewLearners();
}