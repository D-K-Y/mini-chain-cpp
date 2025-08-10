#include "blockchain.h"
#include <iostream>

int main() {
    Blockchain chain;
    std::cout << "MiniChain: A simple cryptocurrency demo" << std::endl;
    chain.printChain();
    return 0;
}
