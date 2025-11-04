#pragma once
#include <vector>
#include <string>
#include "PriorityQueueq.h"
#include "PrintJob.h"

class Printer {
private:
    PriorityQueueq<PrintJob> queue;
    std::vector<PrintJob> history;

public:
    void addPrintJob(const std::string& user, const std::string& document, int priority);
    void processNextJob();
    void showPrintQueue() const;
    void showStatistics() const;
};
