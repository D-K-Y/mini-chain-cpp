#pragma once
#include <string>
#include <vector>
#include "transaction.h"

class Block {
public:
    Block(uint32_t index, const std::string& prevHash, const std::vector<Transaction>& txs);
    std::string calculateHash() const;
    void mineBlock(uint32_t difficulty);
    std::string getHash() const;
    std::string getPrevHash() const;
    std::vector<Transaction> getTransactions() const;
    uint32_t getIndex() const;
    uint64_t getNonce() const;
    uint64_t getTimestamp() const;
private:
    uint32_t index;
    std::string prevHash;
    std::string hash;
    std::vector<Transaction> transactions;
    uint64_t nonce;
    uint64_t timestamp;
};
