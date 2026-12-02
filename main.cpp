#include "Operations.h"
#include "Input.h"
#include <iostream>
using namespace std;

int main() {
    PriorityQueue requests;
    CircularLinkedList books;
    DoublyLinkedList session;
    HashTable bookIndex;
    int choice;

    loadSampleBooks(books);
    loadSampleSession(session);
    loadSampleHashBooks(bookIndex);

    do {
        displayMenu();
        choice = readInt("Enter your choice: ");
        switch (choice) {
        // ----- Lab 7: Doubly Linked Borrowing Session -----
        case 1: displayCurrentBook(session); break;
        case 2: moveToNextBook(session); break;
        case 3: moveToPreviousBook(session); break;
        case 4: insertBookAtEnd(session); break;
        case 5: insertBookAfterCurrent(session); break;
        case 6: removeCurrentBook(session); break;
        case 7: displaySessionForward(session); break;
        case 8: displaySessionBackward(session); break;
        case 9: printExitMessage(); break;
        // ----- Circular Book Collection -----
        case 10: displayCircularBooks(books); break;
        case 11: insertCircularHead(books); break;
        case 12: removeCircularHead(books); break;
        case 13: insertCircularAtIndex(books); break;
        case 14: removeCircularAtIndex(books); break;
        case 15: swapCircularBooks(books); break;
        case 16: sortCircularBooks(books); break;
        case 17: reverseCircularBooks(books); break;
        case 18: moveNextCircularBook(books); break;
        case 19: checkCircularStatus(books); break;
        // ----- Book Requests -----
        case 20: addBookRequest(requests); break;
        case 21: processBookRequest(requests); break;
        case 22: displayRequests(requests); break;
        case 23: checkRequestStatus(requests); break;
        // ----- Lab 9 Part A: Hash Table Book Lookup -----
        case 24: insertHashBook(bookIndex); break;
        case 25: searchHashBook(bookIndex); break;
        case 26: deleteHashBook(bookIndex); break;
        case 27: displayHashTable(bookIndex); break;
        case 28: checkHashStatus(bookIndex); break;
        default: printInvalidChoice();
        }
    } while (choice != 9);
    return 0;
}
