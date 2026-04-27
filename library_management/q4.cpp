#include <iostream>
using namespace std;

// ===== Base Class =====
class LibraryItem {
public:
    virtual void display() = 0;

    // Virtual destructor (important for delete)
    virtual ~LibraryItem() {}
};

// ===== Book Class =====
class Book : public LibraryItem {
public:
    void display() {
        cout << "This is a Book\n";
    }
};

// ===== DVD Class =====
class DVD : public LibraryItem {
public:
    void display() {
        cout << "This is a DVD\n";
    }
};

// ===== Main =====
int main() {
    LibraryItem* items[2];

    // Dynamic memory allocation
    items[0] = new Book();
    items[1] = new DVD();

    // Use objects
    for (int i = 0; i < 2; i++) {
        items[i]->display();
    }

    // Free memory
    for (int i = 0; i < 2; i++) {
        delete items[i];   // release memory
    }

    return 0;
}