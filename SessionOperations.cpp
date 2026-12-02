#include "Operations.h"
#include "Input.h"
#include <iostream>
using namespace std;

// Lab 7 sample borrowing session.
void loadSampleSession(DoublyLinkedList& session) {
    session.InsertRight(new dNode(101, "Data Structures"));
    session.InsertRight(new dNode(102, "Database Systems"));
    session.InsertRight(new dNode(103, "Operating Systems"));
}

void displayCurrentBook(DoublyLinkedList& session) {
    session.PrintCurrent();
}

void moveToNextBook(DoublyLinkedList& session) {
    session.Next();
    session.PrintCurrent();
}

void moveToPreviousBook(DoublyLinkedList& session) {
    session.Previous();
    session.PrintCurrent();
}

void insertBookAtEnd(DoublyLinkedList& session) {
    int id; string title;
    readBookDetails(id, title);
    session.InsertRight(new dNode(id, title));
    cout << "Book inserted at the end.\n";
}

void insertBookAfterCurrent(DoublyLinkedList& session) {
    int id; string title;
    readBookDetails(id, title);
    session.InsertAfterCurrent(new dNode(id, title));
    cout << "Book inserted after current book.\n";
}

void removeCurrentBook(DoublyLinkedList& session) {
    dNode* removed = session.RemoveCurrent();
    if (!removed) cout << "Borrowing session is empty.\n";
    else {
        cout << "Removed book: " << removed->bookID << " - " << removed->title << '\n';
        delete removed;
    }
}

void displaySessionForward(DoublyLinkedList& session) {
    session.PrintForward();
}

void displaySessionBackward(DoublyLinkedList& session) {
    session.PrintBackward();
}
