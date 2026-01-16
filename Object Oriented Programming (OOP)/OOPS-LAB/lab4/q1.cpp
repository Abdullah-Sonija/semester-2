#include<iostream>
using namespace std;

class Book{
    private:
    string title;
    string author;
    double price;
    public:
    //unparameterized
    Book()
    {
        author="Anonymous";
        title="Untitled";
        price=0.00;
    }
    //parameterized
    Book(string a,string t,double p)
    {
        author=a;
        title=t;
        price=p;
    }
    //copy
    Book(const Book &b)
    {
        title=b.title;
        author=b.author;
        price=b.price;
    }
    //default author and price (clearly a bestseller)
    Book(string t)
    {
        title=t;
        author="Unknown";
        price=0.00;
    }
    void Details()
    {
        cout<<"Author : "<<author<<"    "<<"Tile : "<<title<<"    "<<"Price : "<<price<<endl<<endl;
    }
};

int main()
{
    Book b1;
    Book b2("Abdullah","The Sun", 200);;
    Book b3("The Earth");
    Book b4=b2;
    cout << "Book 1 (Default Constructor):\n";
    b1.Details();
    cout << "Book 2 (Parameterized Constructor):\n";
    b2.Details();
    cout << "Book 3 (Bestseller Constructor):\n";
    b3.Details();
    cout << "Book 4 (Copy Constructor - Copy of Book 2):\n";
    b4.Details();
    return 0;
}