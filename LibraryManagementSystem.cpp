#include <iostream>
using namespace std;

int main() {
    int choice, bookID;
    bool issued = false;

    do {
        cout << "\n--- Library Management System ---";
        cout << "\n1. Add Book";
        cout << "\n2. Issue Book";
        cout << "\n3. Return Book";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Book ID: ";
                cin >> bookID;
                cout << "Book Added Successfully!\n";
                break;

            case 2:
                if (!issued) {
                    issued = true;
                    cout << "Book Issued Successfully!\n";
                } else {
                    cout << "Book Already Issued!\n";
                }
                break;

            case 3:
                if (issued) {
                    issued = false;
                    cout << "Book Returned Successfully!\n";
                } else {
                    cout << "No Book to Return!\n";
                }
                break;

            case 4:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while (choice != 4);

    return 0;
}