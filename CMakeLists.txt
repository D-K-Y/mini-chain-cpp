cmake_minimum_required(VERSION 3.10)
project(MiniChainCpp)
set(CMAKE_CXX_STANDARD 17)
add_executable(mini-chain-cpp
    src/main.cpp
    src/block.cpp
    src/blockchain.cpp
    src/transaction.cpp
    src/crypto.cpp
    src/wallet.cpp
    src/utils.cpp
)
