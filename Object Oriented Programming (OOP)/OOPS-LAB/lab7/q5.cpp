/*Abdullah Sonija 24K-0013*/
#include<iostream>
using namespace std;

class Media
{
    protected:
    string title,publicationDate,uniqueID,publisher;
    bool isAvailable;
    public:
    Media(string t,string pubDate,string id,string pub)
        :title(t),publicationDate(pubDate),uniqueID(id),publisher(pub),isAvailable(true){}
    virtual void displayInfo()
    {
        cout<<"Title: "<<title<<"\nPublication Date: "<<publicationDate<<"\nID: "<<uniqueID<<"\nPublisher: "<<publisher<<"\nStatus: ";
        cout<<(isAvailable?"Available":"Checked Out")<<endl;
    }
    void checkOut()
    {
        if(isAvailable)
        {
            isAvailable=false;
            cout<<title<<" checked out successfully."<<endl;
        }
        else cout<<title<<" is already checked out."<<endl;
    }
    void returnItem()
    {
        if(!isAvailable)
        {
            isAvailable=true;
            cout<<title<<" returned successfully."<<endl;
        }
        else cout<<title<<" was not checked out."<<endl;
    }
    string getTitle(){return title;}
    string getPublisher(){return publisher;}
    string getPublicationDate(){return publicationDate;}
};

class Book:public Media
{
    string author,isbn;
    int numberOfPages;
    public:
    Book(string t,string pubDate,string id,string pub,string a,string i,int pages)
        :Media(t,pubDate,id,pub),author(a),isbn(i),numberOfPages(pages){}
    void displayInfo() override
    {
        Media::displayInfo();
        cout<<"Author: "<<author<<"\nISBN: "<<isbn<<"\nPages: "<<numberOfPages<<endl;
    }
    string getAuthor(){return author;}
};

class DVD:public Media
{
    string director,rating;
    int duration;
    public:
    DVD(string t,string pubDate,string id,string pub,string dir,int dur,string rate)
        :Media(t,pubDate,id,pub),director(dir),duration(dur),rating(rate){}
    void displayInfo() override
    {
        Media::displayInfo();
        cout<<"Director: "<<director<<"\nDuration: "<<duration<<" min\nRating: "<<rating<<endl;
    }
};

class CD:public Media
{
    string artist,genre;
    int numberOfTracks;
    public:
    CD(string t,string pubDate,string id,string pub,string art,int tracks,string gen)
        :Media(t,pubDate,id,pub),artist(art),numberOfTracks(tracks),genre(gen){}
    void displayInfo() override
    {
        Media::displayInfo();
        cout<<"Artist: "<<artist<<"\nTracks: "<<numberOfTracks<<"\nGenre: "<<genre<<endl;
    }
};

class Library
{
    Media** collection;
    int count;
    public:
    Library(int size):count(0){collection=new Media*[size];}
    void addMedia(Media* m){collection[count++]=m;}
    void searchByTitle(string t)
    {
        for(int i=0;i<count;++i)
            if(collection[i]->getTitle()==t){collection[i]->displayInfo();return;}
        cout<<"Media not found."<<endl;
    }
    void searchByPublisher(string p)
    {
        for(int i=0;i<count;++i)
            if(collection[i]->getPublisher()==p)collection[i]->displayInfo();
    }
    void searchByPublicationDate(string date)
    {
        for(int i=0;i<count;++i)
            if(collection[i]->getPublicationDate()==date)collection[i]->displayInfo();
    }
    ~Library(){delete[] collection;}
};

int main()
{
    Library lib(10);
    Book b1("Nothing","2025","B101","Sonija","Abdullah","978-0743273565",1);
    DVD d1("The Dark Knight","2008","D201","Warner Bros","Christopher Nolan",152,"PG-13");
    CD c1("Back in Black","1980","C301","Atlantic Records","AC/DC",10,"Rock");
    lib.addMedia(&b1);
    lib.addMedia(&d1);
    lib.addMedia(&c1);    
    cout<<"\nLibrary Collection\n";
    b1.displayInfo();
    cout<<endl;
    d1.displayInfo();
    cout<<endl;
    c1.displayInfo();    
    lib.searchByTitle("Inception");  
    lib.searchByTitle("The Dark Knight");  
    b1.checkOut();    
    b1.returnItem();
    return 0;
}