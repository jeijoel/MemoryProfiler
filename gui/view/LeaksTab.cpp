#include "LeaksTab.h"
#include <iostream>

LeaksTab::LeaksTab() = default;

void LeaksTab::show() {
    std::cout << "[LeaksTab] Showing leaks...\n";
}
