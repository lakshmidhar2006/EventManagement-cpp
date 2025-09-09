#pragma once
#include <string>
#include <vector>

namespace ems::storage {
    class CSVHandler {
    public:
        static bool writeCSV(const std::string& filename, const std::vector<std::vector<std::string>>& data);
        static std::vector<std::vector<std::string>> readCSV(const std::string& filename);
    };
}
