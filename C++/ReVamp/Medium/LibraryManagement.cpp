#include <iostream>
#include <string>
#include <limits>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool isIssued;
};

void addBook(Book books[], int &count) {

    if(count >= 100) {
        cout << "Library is full!\n";
        return;
    }

    cout << "Enter Book ID: ";
    cin >> books[count].id;

    // Check for duplicate ID
    for(int i = 0; i < count; i++) {
        if(books[i].id == books[count].id) {
            cout << "Book ID already exists!\n";
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Book Title: ";
    getline(cin, books[count].title);

    cout << "Enter Author's Name: ";
    getline(cin, books[count].author);

    books[count].isIssued = false;

    count++;

    cout << "Book added successfully!\n";
}

void displayBook(Book book) {

    cout << "\nBook ID: " << book.id << "\n";
    cout << "Title: " << book.title << "\n";
    cout << "Author: " << book.author << "\n";

    if(book.isIssued == false) {
        cout << "Status: Available\n";
    }
    else {
        cout << "Status: Issued\n";
    }
}

void displayBooks(Book books[], int count) {

    if(count == 0) {
        cout << "No books in the library!\n";
        return;
    }

    for(int i = 0; i < count; i++) {
        displayBook(books[i]);
    }
}

void searchBook(Book books[], int count) {

    int searchID;
    bool found = false;

    cout << "Enter Book ID to search: ";
    cin >> searchID;

    for(int i = 0; i < count; i++) {

        if(books[i].id == searchID) {
            displayBook(books[i]);
            found = true;
            break;
        }
    }

    if(found == false) {
        cout << "Book not found!\n";
    }
}

void issueBook(Book books[], int count) {

    int searchID;
    bool found = false;

    cout << "Enter Book ID to issue: ";
    cin >> searchID;

    for(int i = 0; i < count; i++) {

        if(books[i].id == searchID) {

            found = true;

            if(books[i].isIssued == true) {
                cout << "Book is already issued!\n";
                return;
            }

            books[i].isIssued = true;
            cout << "Book issued successfully!\n";
            break;
        }
    }

    if(found == false) {
        cout << "Book not found!\n";
    }
}

void returnBook(Book books[], int count) {

    int searchID;
    bool found = false;

    cout << "Enter Book ID to return: ";
    cin >> searchID;

    for(int i = 0; i < count; i++) {

        if(books[i].id == searchID) {

            found = true;

            if(books[i].isIssued == false) {
                cout << "This book was not issued!\n";
                return;
            }

            books[i].isIssued = false;
            cout << "Book returned successfully!\n";
            break;
        }
    }

    if(found == false) {
        cout << "Book not found!\n";
    }
}

int main() {

    Book books[100];
    int count = 0;
    int choice;

    while(true) {

        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                addBook(books, count);
                break;

            case 2:
                displayBooks(books, count);
                break;

            case 3:
                searchBook(books, count);
                break;

            case 4:
                issueBook(books, count);
                break;

            case 5:
                returnBook(books, count);
                break;

            case 6:
                cout << "Exiting Library Management System!\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }

    return 0;
}