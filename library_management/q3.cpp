#include <iostream>
using namespace std;

#define MAX_ITEMS 3

// ===== Base Class =====
class LibraryItem {
public:
    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
};

// ===== Book Class =====
class Book : public LibraryItem {
public:
    void checkOut() {
        cout << "Book checked out\n";
    }

    void returnItem() {
        cout << "Book returned\n";
    }
};

// ===== DVD Class =====
class DVD : public LibraryItem {
public:
    void checkOut() {
        cout << "DVD checked out\n";
    }

    void returnItem() {
        cout << "DVD returned\n";
    }
};

// ===== Main =====
int main() {
    // Array of base class pointers
    LibraryItem* libraryItems[MAX_ITEMS];

    // Creating objects
    libraryItems[0] = new Book();
    libraryItems[1] = new DVD();
    libraryItems[2] = new Book();

    // Polymorphism
    for (int i = 0; i < MAX_ITEMS; i++) {
        libraryItems[i]->checkOut();
        libraryItems[i]->returnItem();
        cout << "-------------\n";
    }

    return 0;
}