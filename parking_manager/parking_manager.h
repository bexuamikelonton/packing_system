#pragma once
#include <string>
#include "types.h"

class ParkingManager {
public:
    explicit ParkingManager(int capacity = 100) : capacity_(capacity) {}
    bool vehicleIn(const std::string& plate);
    bool vehicleOut(const std::string& plate);
    int  freeSlots() const { return capacity_ - occupied_; }

private:
    int capacity_;
    int occupied_ = 0;
};
