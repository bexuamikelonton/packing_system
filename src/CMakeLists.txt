add_executable(parking_app main.cpp)
target_link_libraries(parking_app PRIVATE
    common plate_recognition parking_manager app_comm)
