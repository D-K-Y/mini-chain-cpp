#pragma once
#include <string>

class Wallet {
public:
    Wallet();
    std::string getAddress() const;
private:
    std::string address;
};
