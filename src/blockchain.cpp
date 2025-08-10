#include "blockchain.h"
#include <iostream>

Blockchain::Blockchain() : difficulty(3), maxCoins(1000000000), currentSupply(0) {
    chain.emplace_back(0, "0", std::vector<Transaction>{});
}

void Blockchain::addBlock(const std::vector<Transaction>& txs) {
    if (currentSupply >= maxCoins) {
        std::cout << "Max coin supply reached!" << std::endl;
        return;
    }
    Block newBlock(chain.size(), chain.back().getHash(), txs);
    newBlock.mineBlock(difficulty);
    chain.push_back(newBlock);
    // For demo, assume each block mints 50 coins
    currentSupply += 50;
}

bool Blockchain::isChainValid() const {
    for (size_t i = 1; i < chain.size(); ++i) {
        if (chain[i].getHash() != chain[i].calculateHash() ||
            chain[i].getPrevHash() != chain[i-1].getHash())
            return false;
    }
    return true;
}

void Blockchain::printChain() const {
    for (const auto& block : chain) {
        std::cout << "Block " << block.getIndex() << ": " << block.getHash() << std::endl;
    }
}
