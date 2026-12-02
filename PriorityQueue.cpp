#include "PriorityQueue.h"
#include <iostream>

PriorityQueue::PriorityQueue() : front(nullptr), rear(nullptr), count(0) {}
void PriorityQueue::Add(BookRequestNode* request) {
    if (!request) return; request->next = nullptr;
    if (!front) front = rear = request;
    else if (request->priority < front->priority) { request->next = front; front = request; }
    else { BookRequestNode* p = front; while (p->next && p->next->priority <= request->priority) p = p->next;
        request->next = p->next; p->next = request; if (!request->next) rear = request; }
    ++count;
}
BookRequestNode* PriorityQueue::Remove() {
    if (!front) return nullptr; BookRequestNode* item = front; front = front->next;
    if (!front) rear = nullptr; item->next = nullptr; --count; return item;
}
bool PriorityQueue::IsEmpty() const { return front == nullptr; }
bool PriorityQueue::IsNotEmpty() const { return front != nullptr; }
void PriorityQueue::PrintQueue() const {
    if (IsEmpty()) { std::cout << "No pending book requests.\n"; return; }
    for (BookRequestNode* p = front; p; p = p->next)
        std::cout << "\nStudent ID: " << p->studentID << "\nStudent Name: " << p->studentName
                  << "\nBook ID: " << p->bookID << "\nBook Title: " << p->bookTitle
                  << "\nPriority: " << p->priority << "\n-----------------------------\n";
}
PriorityQueue::~PriorityQueue() { while (front) { BookRequestNode* t = front; front = front->next; delete t; } rear = nullptr; }
