#pragma once
#include "storage/CSVHandler.h"
#include "core/Event.h"
#include "core/Participant.h"
#include "core/Venue.h"
#include "core/Ticket.h"
#include <memory>

namespace ems::storage {
    class FileStorage {
    public:
        static bool saveEvents(const std::string& filename, const std::vector<std::shared_ptr<ems::core::Event>>& events);
        static bool saveParticipants(const std::string& filename, const std::vector<ems::core::Participant>& participants);
        static bool saveVenues(const std::string& filename, const std::vector<ems::core::Venue>& venues);

        static std::vector<ems::core::Participant> loadParticipants(const std::string& filename);
        static std::vector<ems::core::Venue> loadVenues(const std::string& filename);
    };
}
