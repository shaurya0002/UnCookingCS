#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool isIssued;
};

Book books[100];
int count = 0;

void addBook(Book books[], int &count){
    cout << "Enter the title of the book: "; 
    getline(cin, books.title);
    cout << "Enter the book id: ";
    cin >> books.id;
    cout << "Enter the Author's name: ";
    getline(cin, author);
    cout << "Book added successfully!\n";
    isIssued = false;
}

void display(string title, int id, string author, bool isIssued){
    cout << "Title: " << title << "\n";
    cout << "BOOK ID: " << id << "\n";
    cout << "Author: " << author << "\n";
    if(isIssued == false){
        cout << "Status: Available!\n";
        return;
    }else{
        cout << "Status: Unavailable!\n";
    }
}

void searchBook(Book books[], int count){
    int searchID;
    cout << "Enter the book id to search: ";
    cin >> searchID;
    for(int i = 0; i < count; i++){
        if(books[i].id==searchID){
            display()
        }
    }
}