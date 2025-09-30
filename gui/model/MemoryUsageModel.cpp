#include "MemoryUsageModel.h"

MemoryUsageModel::MemoryUsageModel() : usage(0) {}

void MemoryUsageModel::setUsage(std::size_t u) {
    usage = u;
}

std::size_t MemoryUsageModel::getUsage() const {
    return usage;
}
