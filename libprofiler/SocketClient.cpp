#include "SocketClient.h"
#include <iostream>

SocketClient::SocketClient(const std::string& host, int port) {
    (void)host;
    (void)port;
}

bool SocketClient::connect() {
    std::cout << "Connecting to server...\n";
    return true;
}

void SocketClient::send(const std::string& message) {
    std::cout << "Sending: " << message << "\n";
}

void SocketClient::disconnect() {
    std::cout << "Disconnected.\n";
}
