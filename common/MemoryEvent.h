#pragma once
#include <string>
#include <cstddef>
#include <chrono>

struct MemoryEvent {
    void* address;
    std::size_t size;
    std::string type;
    std::string file;
    std::chrono::time_point<std::chrono::steady_clock> timestamp;
};
