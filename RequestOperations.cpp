#include "Operations.h"
#include "Input.h"
#include <iostream>
using namespace std;

void addBookRequest(PriorityQueue& requests) {
    BookRequestNode* r = readBookRequest();
    if (r) {
        requests.Add(r);
        cout << "Book request added successfully.\n";
    }
}

void processBookRequest(PriorityQueue& requests) {
    BookRequestNode* r = requests.Remove();
    if (!r) cout << "Request queue is empty.\n";
    else {
        cout << "Processed request: " << r->studentName << " - " << r->bookTitle
             << " (priority " << r->priority << ")\n";
        delete r;
    }
}

void displayRequests(PriorityQueue& requests) {
    requests.PrintQueue();
}

void checkRequestStatus(PriorityQueue& requests) {
    cout << (requests.IsEmpty() ? "Request queue is empty.\n" : "Request queue is not empty.\n");
}
