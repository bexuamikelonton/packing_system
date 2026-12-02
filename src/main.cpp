#include <iostream>
#include "plate_recognizer.h"
#include "parking_manager.h"
#include "app_client.h"

int main() {
    PlateRecognizer recognizer;
    ParkingManager manager(100);
    AppClient client;

    std::cout << "Parking system started. Free slots: "
              << manager.freeSlots() << std::endl;
    return 0;
}
