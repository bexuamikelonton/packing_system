add_library(app_comm app_client.cpp)
target_include_directories(app_comm PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}
                                           ${CMAKE_SOURCE_DIR}/third_party)
target_link_libraries(app_comm PUBLIC common)
