/*Abdullah Sonija 24k-0013*/
#include<iostream>
using namespace std;

class Book
{
    protected:
    string title;
    string author;
    string publisher;

    public:
    Book(string t,string a, string p):title(t),author(a),publisher(p) {}
    void display(){cout<<"Hey, look at me! I exist!"<<endl;}
};
class FictionBook:public Book
{
    string genre;
    string protagonist;
    public:
    FictionBook(string t,string a, string p,string g,string pro):Book(t,a,p),genre(g),protagonist(pro) {}
    void displayDetails()
    {
        cout<<"\n Book Details:"<<endl;
        cout<<"Title: "<<title<<" - Author: "<<author<<" - Publisher: "<<publisher<<" - Genre: "<<genre<<" - Protagonist: "<<protagonist<<endl;
    }
};
int main()
{
    FictionBook B1("Harry Potter","CR7","Abdullah","Horror","Harry");
    B1.displayDetails();
    return 0;
}