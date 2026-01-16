#include<iostream>
#include"Book.h"
using namespace std;

int main() 
{
	Book b("2025","The Great Sonija","k24-0013");
	cout<<"Title: "<<b.getTitle()<<endl;
	cout<<"Author: "<<b.getAuthor()<<endl;
	cout<<"ISBN: "<<b.getISBN()<<endl;
	return 0;
}
