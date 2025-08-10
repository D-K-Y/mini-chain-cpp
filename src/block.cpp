#include "block.h"
#include "crypto.h"
#include <chrono>

Block::Block(uint32_t idx, const std::string& prev, const std::vector<Transaction>& txs)
    : index(idx), prevHash(prev), transactions(txs), nonce(0) {
    timestamp = std::chrono::system_clock::now().time_since_epoch().count();
    hash = calculateHash();
}

std::string Block::calculateHash() const {
    // Simple hash: index + prevHash + txs + nonce + timestamp
    std::string txData;
    for (const auto& tx : transactions) txData += tx.toString();
    return sha256(std::to_string(index) + prevHash + txData + std::to_string(nonce) + std::to_string(timestamp));
}

void Block::mineBlock(uint32_t difficulty) {
    std::string target(difficulty, '0');
    do {
        nonce++;
        hash = calculateHash();
    } while (hash.substr(0, difficulty) != target);
}

std::string Block::getHash() const { return hash; }
std::string Block::getPrevHash() const { return prevHash; }
std::vector<Transaction> Block::getTransactions() const { return transactions; }
uint32_t Block::getIndex() const { return index; }
uint64_t Block::getNonce() const { return nonce; }
uint64_t Block::getTimestamp() const { return timestamp; }
