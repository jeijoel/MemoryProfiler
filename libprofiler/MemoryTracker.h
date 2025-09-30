#pragma once
#include "MemoryEvent.h"
#include <vector>

class MemoryTracker {
public:
    MemoryTracker();
    void addEvent(const MemoryEvent& event);
    const std::vector<MemoryEvent>& getEvents() const;

private:
    std::vector<MemoryEvent> events;
};
