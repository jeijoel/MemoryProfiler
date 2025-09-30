#pragma once
#include <string>

class SocketClient {
public:
    SocketClient(const std::string& host, int port);
    bool connect();
    void send(const std::string& message);
    void disconnect();
};
