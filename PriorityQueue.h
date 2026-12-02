#ifndef PRIORITY_QUEUE_H
#define PRIORITY_QUEUE_H
#include <string>

// Existing library request priority queue retained from the previous project.
struct BookRequestNode {
    int studentID; std::string studentName; int bookID; std::string bookTitle; int priority;
    BookRequestNode* next;
};
class PriorityQueue {
private: BookRequestNode* front; BookRequestNode* rear; int count;
public:
    PriorityQueue(); void Add(BookRequestNode* request); BookRequestNode* Remove();
    bool IsEmpty() const; bool IsNotEmpty() const; void PrintQueue() const; ~PriorityQueue();
};

#endif
