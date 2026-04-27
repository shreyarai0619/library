#include <iostream>
using namespace std;

#define MAX 5

class LibraryItem {
public:
    int id;
    string title;
    bool isIssued;

    void setData(int i, string t) {
        id = i;
        title = t;
        isIssued = false;
    }

    void display() {
        cout << "ID: " << id << " | Title: " << title;
        if (isIssued)
            cout << " | Issued\n";
        else
            cout << " | Available\n";
    }
};

int main() {
    LibraryItem items[MAX];
    int count = 0;
    int choice;

    do {
        cout << "\n===== Library Menu =====";
        cout << "\n1. Add Item";
        cout << "\n2. Display All";
        cout << "\n3. Search Item";
        cout << "\n4. Check Out Item";
        cout << "\n5. Return Item";
        cout << "\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string title;

            cout << "Enter ID and Title: ";
            cin >> id >> title;

            items[count].setData(id, title);
            count++;
        }

        else if (choice == 2) {
            for (int i = 0; i < count; i++) {
                items[i].display();
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (items[i].id == id) {
                    items[i].display();
                    break;
                }
            }
        }

        else if (choice == 4) {
            int id;
            cout << "Enter ID to check out: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (items[i].id == id) {
                    if (!items[i].isIssued) {
                        items[i].isIssued = true;
                        cout << "Item issued!\n";
                    } else {
                        cout << "Already issued!\n";
                    }
                }
            }
        }

        else if (choice == 5) {
            int id;
            cout << "Enter ID to return: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (items[i].id == id) {
                    if (items[i].isIssued) {
                        items[i].isIssued = false;
                        cout << "Item returned!\n";
                    } else {
                        cout << "Item was not issued!\n";
                    }
                }
            }
        }

    } while (choice != 6);

    return 0;
}