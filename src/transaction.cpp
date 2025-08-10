#include "transaction.h"

Transaction::Transaction(const std::string& f, const std::string& t, uint64_t amt)
    : from(f), to(t), amount(amt) {}

std::string Transaction::toString() const {
    return from + ":" + to + ":" + std::to_string(amount);
}
std::string Transaction::getFrom() const { return from; }
std::string Transaction::getTo() const { return to; }
uint64_t Transaction::getAmount() const { return amount; }
