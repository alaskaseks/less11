#pragma once
#include <string>

class PrintJob {
private:
    std::string user;
    std::string document;
    int priority;

public:
    PrintJob() {}

    PrintJob(const std::string& u, const std::string& d, int p)
        : user(u), document(d), priority(p) {
    }

    std::string getUser() const { return user; }
    std::string getDocument() const { return document; }
    int getPriority() const { return priority; }
};
