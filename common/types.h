#pragma once
#include <string>
#include <ctime>

struct PlateResult {
    std::string plate;      // biển số nhận dạng được
    float confidence = 0.f; // độ tin cậy 0..1
};

struct VehicleRecord {
    int id = 0;
    std::string plate;
    std::time_t time_in = 0;
    std::time_t time_out = 0;
    bool is_inside = true;
};
