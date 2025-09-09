#include "storage/FileStorage.h"

namespace ems::storage {
    bool FileStorage::saveEvents(const std::string& filename, const std::vector<std::shared_ptr<ems::core::Event>>& events) {
        std::vector<std::vector<std::string>> data;
        for (const auto& e : events) {
            data.push_back({ std::to_string(e->getId()), e->getTitle(), e->getDate() });
        }
        return CSVHandler::writeCSV(filename, data);
    }

    bool FileStorage::saveParticipants(const std::string& filename, const std::vector<ems::core::Participant>& participants) {
        std::vector<std::vector<std::string>> data;
        for (const auto& p : participants) {
            data.push_back({ std::to_string(p.getId()), p.getName(), p.getEmail() });
        }
        return CSVHandler::writeCSV(filename, data);
    }

    bool FileStorage::saveVenues(const std::string& filename, const std::vector<ems::core::Venue>& venues) {
        std::vector<std::vector<std::string>> data;
        for (const auto& v : venues) {
            data.push_back({ std::to_string(v.getId()), v.getName(), std::to_string(v.getCapacity()) });
        }
        return CSVHandler::writeCSV(filename, data);
    }

    std::vector<ems::core::Participant> FileStorage::loadParticipants(const std::string& filename) {
        std::vector<ems::core::Participant> result;
        auto rows = CSVHandler::readCSV(filename);
        for (const auto& row : rows) {
            if (row.size() >= 3) {
                result.emplace_back(std::stoi(row[0]), row[1], row[2]);
            }
        }
        return result;
    }

    std::vector<ems::core::Venue> FileStorage::loadVenues(const std::string& filename) {
        std::vector<ems::core::Venue> result;
        auto rows = CSVHandler::readCSV(filename);
        for (const auto& row : rows) {
            if (row.size() >= 3) {
                result.emplace_back(std::stoi(row[0]), row[1], std::stoi(row[2]));
            }
        }
        return result;
    }
}
