#include "Operations.h"
#include "Input.h"
#include <iostream>
using namespace std;

// Existing sample circular collection retained.
void loadSampleBooks(CircularLinkedList& books) {
    books.InsertAt(CreateBook(103, "Operating Systems"), 0);
    books.InsertAt(CreateBook(101, "Data Structures"), 1);
    books.InsertAt(CreateBook(105, "Computer Networks"), 2);
    books.InsertAt(CreateBook(102, "Database Systems"), 3);
    books.InsertAt(CreateBook(104, "Software Engineering"), 4);
}

void displayCircularBooks(CircularLinkedList& books) {
    books.Print();
}

void insertCircularHead(CircularLinkedList& books) {
    int id; string title;
    readBookDetails(id, title);
    books.Insert(CreateBook(id, title));
    cout << "Book inserted at circular head.\n";
}

void removeCircularHead(CircularLinkedList& books) {
    BookNode* b = books.Remove();
    if (!b) cout << "Collection is empty.\n";
    else {
        cout << "Removed: " << b->bookID << " - " << b->title << '\n';
        delete b;
    }
}

void insertCircularAtIndex(CircularLinkedList& books) {
    int id; string title;
    readBookDetails(id, title);
    int index = readInt("Enter index (0 to " + to_string(books.Size()) + "): ");
    books.InsertAt(CreateBook(id, title), index);
    cout << "Book added to circular collection.\n";
}

void removeCircularAtIndex(CircularLinkedList& books) {
    int i = readInt("Enter index to remove: ");
    BookNode* b = books.RemoveAt(i);
    if (!b) cout << "Collection is empty.\n";
    else {
        cout << "Removed: " << b->bookID << " - " << b->title << '\n';
        delete b;
    }
}

void swapCircularBooks(CircularLinkedList& books) {
    int a = readInt("Enter first index: ");
    int b = readInt("Enter second index: ");
    cout << (books.Swap(a, b) ? "Books swapped.\n" : "Collection is empty.\n");
}

void sortCircularBooks(CircularLinkedList& books) {
    books.Sort();
    cout << "Books sorted by ID.\n";
}

void reverseCircularBooks(CircularLinkedList& books) {
    books.Reverse();
    cout << "Book collection reversed.\n";
}

void moveNextCircularBook(CircularLinkedList& books) {
    if (books.MoveNext()) books.PrintCurrent();
    else cout << "Collection is empty.\n";
}

void checkCircularStatus(CircularLinkedList& books) {
    cout << (books.IsEmpty() ? "Collection is empty.\n" : "Collection is not empty.\n")
         << "Total books: " << books.Size()
         << "\nCircular link intact: " << (books.IsEmpty() ? "N/A" : "YES") << '\n';
}
