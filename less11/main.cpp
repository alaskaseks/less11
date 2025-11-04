#include <iostream>
#include <string>
#include "Printer.h"

using namespace std;

void showMenu() {
    cout << "1. Add print job\n";
    cout << "2. Process next job\n";
    cout << "3. Show queue\n";
    cout << "4. Show stats\n";
    cout << "5. Exit\n";
    cout << "Choice: ";
}

int main() {
    Printer printer;
    int choice;

    while (true) {
        showMenu();
        cin >> choice;

        if (choice == 1) {
            string user, document;
            int priority;

            cin.ignore();
            cout << "User: ";
            getline(cin, user);
            cout << "Document: ";
            getline(cin, document);
            cout << "Priority (1-4): ";
            cin >> priority;

            printer.addPrintJob(user, document, priority);
        }
        else if (choice == 2) {
            printer.processNextJob();
        }
        else if (choice == 3) {
            printer.showPrintQueue();
        }
        else if (choice == 4) {
            printer.showStatistics();
        }
        else if (choice == 5) {
            break;
        }
        else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}