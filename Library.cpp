#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Library {
private:
    vector<Book> books;

public:
    void addBook() {
        int id;
        string title, author;

        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));

        cout << "Book Added Successfully!\n";
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "\nNo books available.\n";
            return;
        }

        cout << "\nLibrary Books:\n";
        for (int i = 0; i < books.size(); i++) {
            cout << "\nBook ID: " << books[i].id;
            cout << "\nTitle: " << books[i].title;
            cout << "\nAuthor: " << books[i].author;
            cout << "\nStatus: ";

            if (books[i].issued)
                cout << "Issued";
            else
                cout << "Available";

            cout << "\n---------------------";
        }
    }

    void issueBook() {
        int id;
        cout << "\nEnter Book ID to Issue: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {
            if (books[i].id == id) {
                if (!books[i].issued) {
                    books[i].issued = true;
                    cout << "Book Issued Successfully!\n";
                } else {
                    cout << "Book already issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    void returnBook() {
        int id;
        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {
            if (books[i].id == id) {
                if (books[i].issued) {
                    books[i].issued = false;
                    cout << "Book Returned Successfully!\n";
                } else {
                    cout << "Book was not issued.\n";
                }
                return;
            }
        }

        cout << "Book not found.\n";
    }

    void searchBook() {
        string name;
        cin.ignore();

        cout << "\nEnter Book Title or Author: ";
        getline(cin, name);

        bool found = false;

        for (int i = 0; i < books.size(); i++) {
            if (books[i].title == name || books[i].author == name) {
                cout << "\nBook Found:";
                cout << "\nBook ID: " << books[i].id;
                cout << "\nTitle: " << books[i].title;
                cout << "\nAuthor: " << books[i].author;

                if (books[i].issued)
                    cout << "\nStatus: Issued";
                else
                    cout << "\nStatus: Available";

                found = true;
            }
        }

        if (!found)
            cout << "No matching book found.\n";
    }
};

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Issue Book";
        cout << "\n4. Return Book";
        cout << "\n5. Search Book";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            lib.addBook();
            break;

        case 2:
            lib.displayBooks();
            break;

        case 3:
            lib.issueBook();
            break;

        case 4:
            lib.returnBook();
            break;

        case 5:
            lib.searchBook();
            break;

        case 6:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}
