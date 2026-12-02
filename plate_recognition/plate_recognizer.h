#pragma once
#include <string>
#include "types.h"

class PlateRecognizer {
public:
    // Nhận đường dẫn ảnh, trả về kết quả nhận dạng
    PlateResult recognize(const std::string& image_path);
};
