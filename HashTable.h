#ifndef HASH_TABLE_H
#define HASH_TABLE_H
#include <string>

// Lab 9 Part A: Hash table for fast Book ID lookup.
// Hash function : h(key) = key mod 10  (array of 10 indexes)
// Collisions    : separate chaining (each index holds a singly linked list)
const int HASH_TABLE_SIZE = 10;

// Separate node type so it does not clash with BookNode used by the circular list.
struct HashBookNode {
    int bookID;
    std::string title;
    HashBookNode* next;
    HashBookNode(int id, const std::string& name)
        : bookID(id), title(name), next(nullptr) {}
};

class HashTable {
private:
    HashBookNode* table[HASH_TABLE_SIZE];   // each index stores the head of a chain
    int count;                              // total books stored
public:
    HashTable();
    HashTable(const HashTable&) = delete;
    HashTable& operator=(const HashTable&) = delete;
    ~HashTable();                           // releases every dynamically allocated node

    int HashFunction(int key) const;        // returns the array index for a Book ID
    bool Insert(int id, const std::string& title);       // false if Book ID already exists
    const HashBookNode* Find(int id, int* comparisons = nullptr) const; // nullptr if not found
    bool Remove(int id);                    // false if Book ID not found
    void Display() const;                   // prints every index and its chain
    int Size() const;
    bool IsEmpty() const;
    int ChainLength(int index) const;       // number of books stored at one index
};

#endif
