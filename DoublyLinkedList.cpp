#include "DoublyLinkedList.h"
#include <iostream>

DoublyLinkedList::DoublyLinkedList() : head(nullptr), tail(nullptr), current(nullptr) {}

void DoublyLinkedList::InsertRight(dNode* node) {
    if (!node) return;
    node->left = tail;
    node->right = nullptr;
    if (tail) tail->right = node;
    else head = node;
    tail = node;
    if (!current) current = node;
}

void DoublyLinkedList::Next() {
    if (current && current->right) current = current->right;
    else std::cout << "No next book.\n";
}

void DoublyLinkedList::Previous() {
    if (current && current->left) current = current->left;
    else std::cout << "No previous book.\n";
}

void DoublyLinkedList::PrintCurrent() const {
    if (!current) { std::cout << "The borrowing session is empty.\n"; return; }
    std::cout << "Current Book: " << current->bookID << " - " << current->title << '\n';
}

void DoublyLinkedList::InsertAfterCurrent(dNode* node) {
    if (!node) return;
    if (!current) { InsertRight(node); return; }
    node->left = current;
    node->right = current->right;
    if (current->right) current->right->left = node;
    else tail = node;
    current->right = node;
}

dNode* DoublyLinkedList::RemoveCurrent() {
    if (!current) return nullptr;
    dNode* removed = current;
    dNode* previous = current->left;
    dNode* next = current->right;
    if (previous) previous->right = next;
    else head = next;
    if (next) next->left = previous;
    else tail = previous;
    current = next ? next : previous;
    removed->left = removed->right = nullptr;
    return removed;
}

void DoublyLinkedList::PrintForward() const {
    std::cout << "\nBorrowing Session (First to Last):\n";
    if (!head) { std::cout << "Session is empty.\n"; return; }
    for (dNode* p = head; p; p = p->right) {
        std::cout << p->bookID << " - " << p->title;
        if (p == current) std::cout << " [CURRENT]";
        std::cout << '\n';
    }
}

void DoublyLinkedList::PrintBackward() const {
    std::cout << "\nBorrowing Session (Last to First):\n";
    if (!tail) { std::cout << "Session is empty.\n"; return; }
    for (dNode* p = tail; p; p = p->left) {
        std::cout << p->bookID << " - " << p->title;
        if (p == current) std::cout << " [CURRENT]";
        std::cout << '\n';
    }
}

DoublyLinkedList::~DoublyLinkedList() {
    dNode* p = head;
    while (p) { dNode* next = p->right; delete p; p = next; }
}
