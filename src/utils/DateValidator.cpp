#include "utils/DateValidator.h"
#include <regex>

namespace ems::utils {
    bool DateValidator::isValidDate(const std::string& date) {
        // Very simple check: YYYY-MM-DD
        static const std::regex pattern(R"(\d{4}-\d{2}-\d{2})");
        return std::regex_match(date, pattern);
    }
}
