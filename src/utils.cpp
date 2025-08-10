#include "utils.h"
#include <chrono>

uint64_t getTime() {
    return std::chrono::system_clock::now().time_since_epoch().count();
}
