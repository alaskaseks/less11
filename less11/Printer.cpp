#include "Printer.h"
#include <iostream>

using namespace std;

void Printer::addPrintJob(const string& user, const string& document, int priority) {
    PrintJob job(user, document, priority);
    queue.add(job, priority);

    cout << "Added print job: " << document
        << " | User: " << user
        << " | Priority: " << priority << endl;
}

void Printer::processNextJob() {
    if (queue.isEmpty()) {
        cout << "Queue is empty.\n";
        return;
    }

    PrintJob job = queue.extract();
    history.push_back(job);

    cout << "Printing: " << job.getDocument()
        << " | User: " << job.getUser()
        << " | Priority: " << job.getPriority() << endl;
}

void Printer::showPrintQueue() const {
    int count = queue.getCount();

    if (count == 0) {
        cout << "Queue is empty.\n";
        return;
    }

    cout << "\nCurrent print queue:\n";

    for (int i = 0; i < count; i++) {
        PrintJob job = queue.getAt(i);
        int prio = queue.getPriorityAt(i);

        cout << " - [" << prio << "] "
            << job.getDocument()
            << " (" << job.getUser() << ")" << endl;
    }
}

void Printer::showStatistics() const {
    cout << "\nPrinted jobs: " << history.size() << endl;

    for (int i = 0; i < history.size(); i++) {
        const PrintJob& job = history[i];

        cout << " - " << job.getDocument()
            << " | User: " << job.getUser()
            << " | Priority: " << job.getPriority() << endl;
    }
}
