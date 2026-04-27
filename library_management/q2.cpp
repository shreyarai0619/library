#include <iostream>
using namespace std;

// ===== Base Class (Abstract) =====
class LibraryItem {
protected:
    string title;
    string author;
    string dueDate;

public:
    // Setters
    void setData(string t, string a, string d) {
        title = t;
        author = a;
        dueDate = d;
    }

    // Pure virtual functions
    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() const = 0;
};

// ===== Derived Class: Book =====
class Book : public LibraryItem {
public:
    void checkOut() override {
        cout << "Book checked out\n";
    }

    void returnItem() override {
        cout << "Book returned\n";
    }

    void displayDetails() const override {
        cout << "\n--- Book ---\n";
        cout << "Title: " << title << "\nAuthor: " << author
             << "\nDue Date: " << dueDate << endl;
    }
};

// ===== Derived Class: DVD =====
class DVD : public LibraryItem {
    int duration; // in minutes

public:
    void setDVD(string t, string a, string d, int dur) {
        setData(t, a, d);
        duration = dur;
    }

    void checkOut() override {
        cout << "DVD checked out\n";
    }

    void returnItem() override {
        cout << "DVD returned\n";
    }

    void displayDetails() const override {
        cout << "\n--- DVD ---\n";
        cout << "Title: " << title << "\nAuthor: " << author
             << "\nDue Date: " << dueDate
             << "\nDuration: " << duration << " mins" << endl;
    }
};

// ===== Derived Class: Magazine =====
class Magazine : public LibraryItem {
    int issueNumber;

public:
    void setMagazine(string t, string a, string d, int issue) {
        setData(t, a, d);
        issueNumber = issue;
    }

    void checkOut() override {
        cout << "Magazine checked out\n";
    }

    void returnItem() override {
        cout << "Magazine returned\n";
    }

    void displayDetails() const override {
        cout << "\n--- Magazine ---\n";
        cout << "Title: " << title << "\nAuthor: " << author
             << "\nDue Date: " << dueDate
             << "\nIssue No: " << issueNumber << endl;
    }
};

// ===== Main =====
int main() {
    Book b;
    b.setData("C++ Book", "John", "30-Apr");
    b.checkOut();
    b.displayDetails();
    b.returnItem();

    DVD d;
    d.setDVD("Movie", "Director", "28-Apr", 120);
    d.checkOut();
    d.displayDetails();
    d.returnItem();

    Magazine m;
    m.setMagazine("Tech Mag", "Editor", "25-Apr", 5);
    m.checkOut();
    m.displayDetails();
    m.returnItem();

    return 0;
}