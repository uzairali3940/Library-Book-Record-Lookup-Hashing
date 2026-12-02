#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H
#include <string>

// Lab 7: Doubly linked list for a student's borrowing session.
// left points to the previous book and right points to the next book.
struct dNode {
    int bookID;
    std::string title;
    dNode* left;
    dNode* right;
    dNode(int id, const std::string& name)
        : bookID(id), title(name), left(nullptr), right(nullptr) {}
};

class DoublyLinkedList {
private:
    dNode* head;
    dNode* tail;
    dNode* current;
public:
    DoublyLinkedList();
    ~DoublyLinkedList();
    void InsertRight(dNode* node);       // Add at the end
    void Next();                         // Move to next book
    void Previous();                     // Move to previous book
    void PrintCurrent() const;
    void InsertAfterCurrent(dNode* node);
    dNode* RemoveCurrent();
    void PrintForward() const;
    void PrintBackward() const;
};

#endif
