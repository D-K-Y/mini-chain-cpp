# MiniChainCpp

A minimal cryptocurrency/blockchain demo in C++ that addresses some Bitcoin shortcomings:
- No hard cap on coins (max supply is configurable and can be increased)
- Faster block times and easier mining for demo purposes
- Simple wallet and transaction system

## Build Instructions

1. Install [CMake](https://cmake.org/) and a C++17 compiler (e.g., g++, clang++, MSVC).
2. Install OpenSSL development libraries (for SHA256):
   - On Windows: Use vcpkg or install OpenSSL manually.
   - On Linux: `sudo apt install libssl-dev`
3. Build:
   ```sh
   mkdir build
   cd build
   cmake ..
   cmake --build .
   ```
4. Run:
   ```sh
   ./mini-chain-cpp
   ```

## Features
- Simple blockchain with proof-of-work
- Adjustable coin supply (not hard-limited like Bitcoin)
- Basic wallet and transaction system

## Note
This is a minimal educational demo, not a production-ready cryptocurrency.
