#include "Operations.h"
#include "Input.h"
#include <iostream>
using namespace std;

// Sample records from the Lab 9 document: 101, 121 and 131 collide at index 1.
void loadSampleHashBooks(HashTable& bookIndex) {
    bookIndex.Insert(101, "Data Structures");
    bookIndex.Insert(102, "Database Systems");
    bookIndex.Insert(115, "Operating Systems");
    bookIndex.Insert(121, "Artificial Intelligence");
    bookIndex.Insert(131, "Web Engineering");
}

void insertHashBook(HashTable& bookIndex) {
    int id; string title;
    readBookDetails(id, title);
    if (id <= 0) { cout << "Invalid Book ID. It must be a positive number.\n"; return; }
    if (title.empty()) { cout << "Book title cannot be empty.\n"; return; }

    int index = bookIndex.HashFunction(id);
    bool collision = bookIndex.ChainLength(index) > 0;
    if (!bookIndex.Insert(id, title)) {
        cout << "Book ID already exists. Duplicate Book IDs are not allowed.\n";
        return;
    }
    cout << id << " % " << HASH_TABLE_SIZE << " = index " << index << '\n';
    if (collision) cout << "Collision occurred: book chained at index " << index << ".\n";
    cout << "Book inserted successfully.\n";
}

void searchHashBook(HashTable& bookIndex) {
    int id = readInt("Enter Book ID to search: ");
    int index = bookIndex.HashFunction(id);
    int steps = 0;
    const HashBookNode* found = bookIndex.Find(id, &steps);
    cout << id << " % " << HASH_TABLE_SIZE << " = index " << index << '\n';
    if (!found) {
        if (bookIndex.ChainLength(index) == 0) cout << "Index " << index << " is empty.\n";
        cout << "Book not found.\n";
        return;
    }
    cout << "Book Found!\nBook ID: " << found->bookID << "\nTitle: " << found->title
         << "\nComparisons made in chain: " << steps << '\n';
}

void deleteHashBook(HashTable& bookIndex) {
    if (bookIndex.IsEmpty()) { cout << "Hash table is empty. Nothing to delete.\n"; return; }
    int id = readInt("Enter Book ID to delete: ");
    cout << (bookIndex.Remove(id) ? "Book deleted successfully.\n" : "Book not found.\n");
}

void displayHashTable(HashTable& bookIndex) {
    bookIndex.Display();
}

void checkHashStatus(HashTable& bookIndex) {
    int used = 0, longest = 0, longestIndex = 0;
    for (int i = 0; i < HASH_TABLE_SIZE; i++) {
        int n = bookIndex.ChainLength(i);
        if (n > 0) ++used;
        if (n > longest) { longest = n; longestIndex = i; }
    }
    cout << (bookIndex.IsEmpty() ? "Hash table is empty.\n" : "Hash table is not empty.\n")
         << "Total books: " << bookIndex.Size()
         << "\nIndexes in use: " << used << " of " << HASH_TABLE_SIZE
         << "\nEmpty indexes: " << (HASH_TABLE_SIZE - used) << '\n';
    if (longest > 1)
        cout << "Longest collision chain: " << longest << " books at index " << longestIndex << '\n';
    else
        cout << "No collisions at the moment.\n";
}
