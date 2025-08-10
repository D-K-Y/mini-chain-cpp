#pragma once
#include <string>

class Transaction {
public:
    Transaction(const std::string& from, const std::string& to, uint64_t amount);
    std::string toString() const;
    std::string getFrom() const;
    std::string getTo() const;
    uint64_t getAmount() const;
private:
    std::string from;
    std::string to;
    uint64_t amount;
};
