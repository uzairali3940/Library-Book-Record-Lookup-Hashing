#include "HashTable.h"
#include <iostream>

HashTable::HashTable() : count(0) {
    for (int i = 0; i < HASH_TABLE_SIZE; i++) table[i] = nullptr;
}

// Works for any int (a negative key would give a negative % result otherwise).
int HashTable::HashFunction(int key) const {
    return ((key % HASH_TABLE_SIZE) + HASH_TABLE_SIZE) % HASH_TABLE_SIZE;
}

bool HashTable::Insert(int id, const std::string& title) {
    int index = HashFunction(id);

    // Prevent duplicate Book IDs: only the chain at this index needs checking.
    for (HashBookNode* p = table[index]; p; p = p->next)
        if (p->bookID == id) return false;

    // Collision is handled by chaining: insert at the beginning of the list.
    HashBookNode* node = new HashBookNode(id, title);
    node->next = table[index];
    table[index] = node;
    ++count;
    return true;
}

const HashBookNode* HashTable::Find(int id, int* comparisons) const {
    int index = HashFunction(id);
    int steps = 0;
    for (HashBookNode* p = table[index]; p; p = p->next) {
        ++steps;
        if (p->bookID == id) {
            if (comparisons) *comparisons = steps;
            return p;
        }
    }
    if (comparisons) *comparisons = steps;
    return nullptr;
}

bool HashTable::Remove(int id) {
    int index = HashFunction(id);
    HashBookNode* current = table[index];
    HashBookNode* previous = nullptr;
    while (current) {
        if (current->bookID == id) {
            if (!previous) table[index] = current->next;   // first node in the chain
            else previous->next = current->next;           // keep the chain connected
            delete current;
            --count;
            return true;
        }
        previous = current;
        current = current->next;
    }
    return false;
}

void HashTable::Display() const {
    std::cout << "\n--- Hash Table (h(key) = key mod " << HASH_TABLE_SIZE << ") ---\n";
    for (int i = 0; i < HASH_TABLE_SIZE; i++) {
        std::cout << "Index " << i << ": ";
        for (HashBookNode* p = table[i]; p; p = p->next)
            std::cout << "[" << p->bookID << ", " << p->title << "] -> ";
        std::cout << "NULL\n";
    }
    std::cout << "Total books in hash table: " << count << '\n';
}

int HashTable::Size() const { return count; }
bool HashTable::IsEmpty() const { return count == 0; }

int HashTable::ChainLength(int index) const {
    if (index < 0 || index >= HASH_TABLE_SIZE) return 0;
    int n = 0;
    for (HashBookNode* p = table[index]; p; p = p->next) ++n;
    return n;
}

HashTable::~HashTable() {
    for (int i = 0; i < HASH_TABLE_SIZE; i++) {
        HashBookNode* current = table[i];
        while (current) {
            HashBookNode* temp = current;
            current = current->next;
            delete temp;
        }
        table[i] = nullptr;
    }
}
