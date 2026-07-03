#include <iostream>
#include <vector>

using namespace std;

struct Book
{
    string title;
    string author;
    string isbn;
    bool available;
};

vector<Book> books;

void addBook()
{
    Book b;

    cin.ignore();

    cout<<"Enter Title: ";
    getline(cin,b.title);

    cout<<"Enter Author: ";
    getline(cin,b.author);

    cout<<"Enter ISBN: ";
    getline(cin,b.isbn);

    b.available=true;

    books.push_back(b);

    cout<<"Book Added Successfully.\n";
}

void displayBooks()
{
    if(books.empty())
    {
        cout<<"No Books Available.\n";
        return;
    }

    cout<<"\n------ BOOK LIST ------\n";

    for(int i=0;i<books.size();i++)
    {
        cout<<"\nBook "<<i+1<<endl;
        cout<<"Title : "<<books[i].title<<endl;
        cout<<"Author: "<<books[i].author<<endl;
        cout<<"ISBN  : "<<books[i].isbn<<endl;

        if(books[i].available)
            cout<<"Status: Available\n";
        else
            cout<<"Status: Issued\n";
    }
}

void searchBook()
{
    cin.ignore();

    string key;

    cout<<"Enter Title/Author/ISBN: ";
    getline(cin,key);

    bool found=false;

    for(Book b:books)
    {
        if(b.title==key || b.author==key || b.isbn==key)
        {
            cout<<"\nBook Found\n";
            cout<<"Title : "<<b.title<<endl;
            cout<<"Author: "<<b.author<<endl;
            cout<<"ISBN  : "<<b.isbn<<endl;
            cout<<"Status: "<<(b.available?"Available":"Issued")<<endl;

            found=true;
        }
    }

    if(!found)
        cout<<"Book Not Found.\n";
}

void issueBook()
{
    int n;

    displayBooks();

    cout<<"\nEnter Book Number: ";
    cin>>n;

    if(n>=1 && n<=books.size())
    {
        if(books[n-1].available)
        {
            books[n-1].available=false;
            cout<<"Book Issued Successfully.\n";
        }
        else
            cout<<"Book Already Issued.\n";
    }
}

void returnBook()
{
    int n,days;

    displayBooks();

    cout<<"\nEnter Book Number: ";
    cin>>n;

    if(n>=1 && n<=books.size())
    {
        if(!books[n-1].available)
        {
            books[n-1].available=true;

            cout<<"Days Late: ";
            cin>>days;

            if(days>0)
                cout<<"Fine = Rs. "<<days*5<<endl;
            else
                cout<<"No Fine.\n";

            cout<<"Book Returned Successfully.\n";
        }
        else
            cout<<"Book was not issued.\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout<<"\n===== LIBRARY MANAGEMENT =====\n";
        cout<<"1. Add Book\n";
        cout<<"2. Display Books\n";
        cout<<"3. Search Book\n";
        cout<<"4. Issue Book\n";
        cout<<"5. Return Book\n";
        cout<<"6. Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: cout<<"Thank You!\n"; break;
            default: cout<<"Invalid Choice\n";
        }

    }while(choice!=6);

    return 0;
}