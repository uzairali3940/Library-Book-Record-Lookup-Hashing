#ifndef INPUT_H
#define INPUT_H
#include <string>
#include "PriorityQueue.h"

// ---------------- All user input is handled in Input.cpp ----------------

// Reads a valid integer (keeps asking until the user types a number).
int readInt(const std::string& prompt);

// Reads a full line of text (title / name) after showing the prompt.
std::string readLine(const std::string& prompt);

// Reads Book ID and Book Title together.
void readBookDetails(int& id, std::string& title);

// Reads a complete book request. Returns nullptr if the priority is invalid.
BookRequestNode* readBookRequest();

#endif
