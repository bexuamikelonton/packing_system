# Parking System

Hệ thống quản lý bãi đỗ xe: nhận dạng biển số, quản lý xe vào/ra, gửi dữ liệu lên app.

## Build
```bash
mkdir build && cd build
cmake ..
make -j
./src/parking_app
```

## Phân công
| Module              | Người phụ trách |
|---------------------|-----------------|
| plate_recognition   | A               |
| parking_manager     | B               |
| app_comm            | C               |
| src/main.cpp (ghép) | ...             |
