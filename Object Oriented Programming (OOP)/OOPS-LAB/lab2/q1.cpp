#include <iostream>
#include <cstring>
using namespace std;

struct Book
{
    char title[100];
    char author[100];
    int publicationYear;
    char genre[50];
};

void addBook(Book books[], int &count)
{
    cout << "Enter book title: ";
    cin.ignore();
    cin.getline(books[count].title, 100);
    cout << "Enter author: ";
    cin.getline(books[count].author, 100);
    cout << "Enter publication year: ";
    cin >> books[count].publicationYear;
    cin.ignore();
    cout << "Enter genre: ";
    cin.getline(books[count].genre, 50);
    count++;
}

void displayBooks(const Book books[], int count)
{
    for (int i = 0; i < count; i++)
    {
        cout << "\nBook " << i + 1 << ":\n";
        cout << "Title: " << books[i].title << "\n";
        cout << "Author: " << books[i].author << "\n";
        cout << "Publication Year: " << books[i].publicationYear << "\n";
        cout << "Genre: " << books[i].genre << "\n";
    }
}

void searchBook(const Book books[], int count, const char key[])
{
    bool found = false;
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].title, key) == 0 || strcmp(books[i].author, key) == 0)
        {
            cout << "\nBook Found:\n";
            cout << "Title: " << books[i].title << "\n";
            cout << "Author: " << books[i].author << "\n";
            cout << "Publication Year: " << books[i].publicationYear << "\n";
            cout << "Genre: " << books[i].genre << "\n";
            found = true;
        }
    }
    if (!found)
        cout << "Book not found." << endl;
}

void updateBook(Book books[], int count)
{
    char key[100];
    cout << "Enter title of book to update: ";
    cin.ignore();
    cin.getline(key, 100);
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].title, key) == 0)
        {
            cout << "Enter new author: ";
            cin.getline(books[i].author, 100);
            cout << "Enter new publication year: ";
            cin >> books[i].publicationYear;
            cin.ignore();
            cout << "Enter new genre: ";
            cin.getline(books[i].genre, 50);
            cout << "Book updated successfully." << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

int main()
{
    Book books[100];
    int count = 0;
    int choice;
    char searchKey[100];
    
    do
    {
        cout << "\nLibrary Management System\n";
        cout << "1. Add Book\n2. Display Books\n3. Search Book\n4. Update Book\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        
        switch (choice)
        {
        case 1:
            addBook(books, count);
            break;
        case 2:
            displayBooks(books, count);
            break;
        case 3:
            cout << "Enter title or author to search: ";
            cin.ignore();
            cin.getline(searchKey, 100);
            searchBook(books, count, searchKey);
            break;
        case 4:
            updateBook(books, count);
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 5);
    
    return 0;
}