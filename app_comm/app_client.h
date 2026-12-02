#pragma once
#include <string>

class AppClient {
public:
    // Gửi chuỗi JSON lên server/app qua HTTP hoặc MQTT
    bool sendJson(const std::string& json);
};
