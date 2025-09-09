#pragma once
#include <string>

namespace ems::utils {
    class DateValidator {
    public:
        static bool isValidDate(const std::string& date);
    };
}
