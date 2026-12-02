#include "Operations.h"
#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n========== LIBRARY MANAGEMENT SYSTEM =========="
         << "\n--- Lab 7: Doubly Linked Borrowing Session ---\n"
         << "1. Display Current Book\n2. Move to Next Book\n3. Move to Previous Book\n"
         << "4. Insert Book at the End\n5. Insert Book After Current Book\n6. Remove Current Book\n"
         << "7. Display Session from First to Last\n8. Display Session from Last to First\n9. Exit\n"
         << "\n--- Existing Library Project Features ---\n"
         << "10. Display All Circular Books\n11. Insert Book at Circular Head\n12. Remove Book from Circular Head\n"
         << "13. Insert Circular Book at Index\n14. Remove Circular Book at Index\n15. Swap Circular Books\n"
         << "16. Sort Circular Books by ID\n17. Reverse Circular Book Collection\n18. Move to Next Circular Book\n"
         << "19. Check Circular Collection Status\n20. Add Book Request\n21. Process Highest Priority Request\n"
         << "22. Display All Requests\n23. Check Request Queue Status\n"
         << "\n--- Lab 9 Part A: Hash Table Book Lookup ---\n"
         << "24. Insert Book into Hash Table\n25. Search Book by Book ID\n26. Delete Book from Hash Table\n"
         << "27. Display Hash Table\n28. Check Hash Table Status\n";
}

void printExitMessage() {
    cout << "Exiting Library System.\n";
}

void printInvalidChoice() {
    cout << "Invalid choice. Select 1-28.\n";
}
