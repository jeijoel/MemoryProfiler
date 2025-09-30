#include "MemoryTracker.h"

MemoryTracker::MemoryTracker() = default;

void MemoryTracker::addEvent(const MemoryEvent& event) {
    events.push_back(event);
}

const std::vector<MemoryEvent>& MemoryTracker::getEvents() const {
    return events;
}
