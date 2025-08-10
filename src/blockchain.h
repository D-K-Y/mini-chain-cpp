#pragma once
#include <vector>
#include "block.h"

class Blockchain {
public:
    Blockchain();
    void addBlock(const std::vector<Transaction>& txs);
    bool isChainValid() const;
    void printChain() const;
private:
    std::vector<Block> chain;
    uint32_t difficulty;
    uint64_t maxCoins;
    uint64_t currentSupply;
};
