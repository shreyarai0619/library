#include <iostream>
using namespace std;

class LibraryItem {
private:
    string title;
    string author;
    string dueDate;

public:
    // Setters
    void setTitle(string newTitle) {
        title = newTitle;
    }

    void setAuthor(string newAuthor) {
        author = newAuthor;
    }

    void setDueDate(string newDueDate) {
        dueDate = newDueDate;
    }

    // Getters
    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    string getDueDate() {
        return dueDate;
    }
};

// Main function
int main() {
    LibraryItem item;

    // Setting values
    item.setTitle("C++ Basics");
    item.setAuthor("John");
    item.setDueDate("30-Apr-2026");

    // Getting values
    cout << "Title: " << item.getTitle() << endl;
    cout << "Author: " << item.getAuthor() << endl;
    cout << "Due Date: " << item.getDueDate() << endl;

    return 0;
}