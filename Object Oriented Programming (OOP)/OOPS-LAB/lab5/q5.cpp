/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class ValidateString
{
    string str;
    public:
    ValidateString(string s):str(s){}
    bool isValid()const
    {
        for(char c:str)
        {
            if(!((c>='A'&&c<='Z')||(c>='a'&&c<='z')))
            return false;
        }
        return true;
    }
    void display()const
    {
        cout<<"String: "<<str<<" - ";
        cout<<(isValid()?"Valid":"Invalid")<<endl;
    }
};

int main()
{
    ValidateString s1("HelloWorld");
    ValidateString s2("Hello123");
    ValidateString s3("ValidString");
    ValidateString s4("Oops@!#");
    
    s1.display();
    s2.display();
    s3.display();
    s4.display();
    return 0;
}
