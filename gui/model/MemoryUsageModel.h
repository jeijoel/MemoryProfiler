#pragma once
#include <cstddef>

class MemoryUsageModel {
public:
    MemoryUsageModel();
    void setUsage(std::size_t usage);
    std::size_t getUsage() const;

private:
    std::size_t usage;
};
