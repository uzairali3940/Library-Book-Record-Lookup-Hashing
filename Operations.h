#ifndef OPERATIONS_H
#define OPERATIONS_H
#include "PriorityQueue.h"
#include "CircularLinkedList.h"
#include "DoublyLinkedList.h"
#include "HashTable.h"

// ---------------- Menu (Menu.cpp) ----------------
void displayMenu();
void printExitMessage();
void printInvalidChoice();

// ---------------- Lab 7: Borrowing Session (SessionOperations.cpp) ----------------
void loadSampleSession(DoublyLinkedList& session);
void displayCurrentBook(DoublyLinkedList& session);        // choice 1
void moveToNextBook(DoublyLinkedList& session);            // choice 2
void moveToPreviousBook(DoublyLinkedList& session);        // choice 3
void insertBookAtEnd(DoublyLinkedList& session);           // choice 4
void insertBookAfterCurrent(DoublyLinkedList& session);    // choice 5
void removeCurrentBook(DoublyLinkedList& session);         // choice 6
void displaySessionForward(DoublyLinkedList& session);     // choice 7
void displaySessionBackward(DoublyLinkedList& session);    // choice 8

// ---------------- Circular Book Collection (CircularOperations.cpp) ----------------
void loadSampleBooks(CircularLinkedList& books);
void displayCircularBooks(CircularLinkedList& books);      // choice 10
void insertCircularHead(CircularLinkedList& books);        // choice 11
void removeCircularHead(CircularLinkedList& books);        // choice 12
void insertCircularAtIndex(CircularLinkedList& books);     // choice 13
void removeCircularAtIndex(CircularLinkedList& books);     // choice 14
void swapCircularBooks(CircularLinkedList& books);         // choice 15
void sortCircularBooks(CircularLinkedList& books);         // choice 16
void reverseCircularBooks(CircularLinkedList& books);      // choice 17
void moveNextCircularBook(CircularLinkedList& books);      // choice 18
void checkCircularStatus(CircularLinkedList& books);       // choice 19

// ---------------- Book Requests (RequestOperations.cpp) ----------------
void addBookRequest(PriorityQueue& requests);              // choice 20
void processBookRequest(PriorityQueue& requests);          // choice 21
void displayRequests(PriorityQueue& requests);             // choice 22
void checkRequestStatus(PriorityQueue& requests);          // choice 23

// ---------------- Lab 9 Part A: Hash Table Book Lookup (HashOperations.cpp) ----------------
void loadSampleHashBooks(HashTable& bookIndex);
void insertHashBook(HashTable& bookIndex);                 // choice 24
void searchHashBook(HashTable& bookIndex);                 // choice 25
void deleteHashBook(HashTable& bookIndex);                 // choice 26
void displayHashTable(HashTable& bookIndex);               // choice 27
void checkHashStatus(HashTable& bookIndex);                // choice 28

#endif
