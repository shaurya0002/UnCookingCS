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

void addBook(string title, int id,  string author, bool isIssued){
    cout << "Enter the title of the book: "; 
    getline(cin, title);
    cout << "Enter the book id: ";
    cin >> id;
    cout << "Enter the Author's name: ";
    getline(cin, author);
    isIssued = false;
    
}

void display(){}