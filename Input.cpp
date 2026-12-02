#include "Input.h"
#include <iostream>
#include <limits>
using namespace std;

int readInt(const string& prompt) {
    int x;
    while (true) {
        cout << prompt;
        if (cin >> x) return x;
        cout << "Invalid input. Enter a number.\n";
        cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

string readLine(const string& prompt) {
    string text;
    cout << prompt;
    getline(cin >> ws, text);
    return text;
}

void readBookDetails(int& id, string& title) {
    id = readInt("Enter Book ID: ");
    title = readLine("Enter Book Title: ");
}

BookRequestNode* readBookRequest() {
    BookRequestNode* r = new BookRequestNode{};
    r->studentID = readInt("Enter Student ID: ");
    r->studentName = readLine("Enter Student Name: ");
    r->bookID = readInt("Enter Book ID: ");
    r->bookTitle = readLine("Enter Book Title: ");
    r->priority = readInt("Enter Priority (1=Urgent, 2=Assignment, 3=Normal): ");
    if (r->priority < 1 || r->priority > 3) {
        cout << "Invalid priority; request not added.\n";
        delete r;
        return nullptr;
    }
    return r;
}
