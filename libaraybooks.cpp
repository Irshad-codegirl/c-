#include<iostream>
using namespace std;

class Expense{
	private:
	string name;
	double amount;
	
	public:
	
	
		
};

/*#include <iostream>
#include <string>
using namespace std; 

const int MAX_CONTACTS = 100;

struct Contact
{
    string name;
    string phoneNumber;
};

int main()
{
    Contact contacts[MAX_CONTACTS];
    int contactCount = 0;
    int choice;
    string nameToDelete;

    do
    {
    cout << "\nContact Book Menu:\n";
    cout << "1. Add Contact\n";
    cout << "2. Display Contacts\n";
    cout << "3. Delete Contact\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;
	switch (choice)
    {
    case 1:
    if (contactCount < MAX_CONTACTS)
    {
    cout << "Enter name: ";
    cin >> contacts[contactCount].name;
    cout << "Enter phone number: ";
    cin >> contacts[contactCount].phoneNumber;
    contactCount++;
    cout << "Contact added successfully!" << endl;
    }
    else
    {
    cout << "Contact book is full!" << endl;
    }
    break;
    case 2:
    cout << "\nContacts:\n";
    for (int i = 0; i < contactCount; i++)
    {
    cout << "Name: " << contacts[i].name << ", Phone Number: " << contacts[i].phoneNumber << endl;
    }
    break;
    case 3:
    cout << "Enter the name of the contact to delete: ";
    cin >> nameToDelete;
    int i;
    for (i = 0; i < contactCount; i++)
    {
    if (contacts[i].name == nameToDelete)
    {
    for (int j = i; j < contactCount - 1; j++)
    {
    contacts[j] = contacts[j + 1];
    }
    contactCount--;
    cout << "Contact deleted successfully!" << endl;
    break; 
    }
    }
    if (i == contactCount)
    {
    cout << endl;
    }
    break;
    case 4:
    cout << "Exiting the program." << endl;
    break;
    default:
    cout << "Invalid choice! Please try again." << endl;
    }
    } while (choice != 4);

    return 0;
}*/

/*#include <iostream>
#include <string>
using namespace std;

const int max_books = 100;

class Book {
private:
    string title;
    string author;
    bool isIssued;
public:
    Book(string t = "", string a = "") : title(t), author(a), isIssued(false) {}
    string getTitle() const {
        return title;
    }
    string getAuthor() const {
        return author;
    }
    bool isBookIssued() const {
        return isIssued;
    }

void issueBook() {
    if (isIssued) {
    cout << "The book \"" << title << "\" is already issued.\n";
    } else {
    isIssued = true;
    cout << "The book \"" << title << "\" has been issued.\n";
    }
    }
void returnBook() {
    if (isIssued) {
    isIssued = false;
    cout << "The book \"" << title << "\" has been returned.\n";
    } else {
    cout << "The book \"" << title << "\" was not issued.\n";
    }
    }
};

class Library {
private:
    Book books[max_books];
    int bookCount;

public:
    Library() : bookCount(0) {}
    void addBook(string title, string author) {
    if (bookCount < max_books) {
    books[bookCount] = Book(title, author);
    bookCount++;
    cout << "The book \"" << title << "\" has been added to the library.\n";
    } else {
    cout << "Library is full. Cannot add more books.\n";
    }
    }
void displayBooks() {
    if (bookCount == 0) {
    cout << "The library has no books.\n";
    return;
    }
    cout << "\nBooks in the library:\n";
    for (int i = 0; i < bookCount; i++) {
    cout << i + 1 << ". \"" << books[i].getTitle() << "\" by " << books[i].getAuthor()
    << (books[i].isBookIssued() ? " [Issued]" : " [Available]") << "\n";
    }
    }
void issueBook(string title) {
    for (int i = 0; i < bookCount; i++) {
    if (books[i].getTitle() == title) {
    books[i].issueBook();
    return;
    }
    }
    cout << "Book \"" << title << "\" not found in the library.\n";
    }
void returnBook(string title) {
    for (int i = 0; i < bookCount; i++) {
    if (books[i].getTitle() == title) {
    books[i].returnBook();
    return;
    }
    }
    cout << "Book \"" << title << "\" not found in the library.\n";
    }
};

int main() {
    Library library;
    int choice;
    string title, author;
    do {
    cout << "\nLibrary Menu:\n";
    cout << "1. Add Book\n";
    cout << "2. Display Books\n";
    cout << "3. Issue Book\n";
    cout << "4. Return Book\n";
    cout << "5. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
    case 1:
    cout << "Enter book title: ";
    cin >> title;
    cout << "Enter author name: ";
    cin >> author;
    library.addBook(title, author);
    break;
    case 2:
    library.displayBooks();
    break;
    case 3:
    cout << "Enter the title of the book to issue: ";
    cin >> title;
    library.issueBook(title);
    break;
    case 4:
    cout << "Enter the title of the book to return: ";
    cin >> title;
    library.returnBook(title);
    break;
    case 5:
    cout << "Exiting the program.\n";
    break;
    default:
    cout << "Invalid choice. Please try again.\n";
    }
    } while (choice != 5);
    return 0;
}*/

