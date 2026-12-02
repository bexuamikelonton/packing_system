#include "parking_manager.h"

bool ParkingManager::vehicleIn(const std::string& plate) {
    (void)plate;
    if (occupied_ >= capacity_) return false;
    ++occupied_;
    return true;
}

bool ParkingManager::vehicleOut(const std::string& plate) {
    (void)plate;
    if (occupied_ <= 0) return false;
    --occupied_;
    return true;
}
