#include "storage/CSVHandler.h"
#include <fstream>
#include <sstream>

namespace ems::storage {
    bool CSVHandler::writeCSV(const std::string& filename, const std::vector<std::vector<std::string>>& data) {
        std::ofstream file(filename);
        if (!file.is_open()) return false;

        for (const auto& row : data) {
            for (size_t i = 0; i < row.size(); i++) {
                file << row[i];
                if (i < row.size() - 1) file << ",";
            }
            file << "\n";
        }
        return true;
    }

    std::vector<std::vector<std::string>> CSVHandler::readCSV(const std::string& filename) {
        std::vector<std::vector<std::string>> result;
        std::ifstream file(filename);
        if (!file.is_open()) return result;

        std::string line;
        while (std::getline(file, line)) {
            std::vector<std::string> row;
            std::stringstream ss(line);
            std::string cell;
            while (std::getline(ss, cell, ',')) {
                row.push_back(cell);
            }
            result.push_back(row);
        }
        return result;
    }
}
