#pragma once
#include <string>
#include "services/EventService.h"
#include "services/ParticipantService.h"
#include "services/VenueService.h"

namespace ems::services {
    class ReportService {
    public:
        static std::string generateEventReport(const EventService& es);
        static std::string generateParticipantReport(const ParticipantService& ps);
        static std::string generateVenueReport(const VenueService& vs);
    };
}
