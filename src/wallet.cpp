#include "wallet.h"
#include "crypto.h"

Wallet::Wallet() {
    // For demo, address is a random hash
    address = sha256(std::to_string(rand()));
}
std::string Wallet::getAddress() const { return address; }
