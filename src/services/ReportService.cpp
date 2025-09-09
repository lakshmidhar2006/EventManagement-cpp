#include "services/ReportService.h"

namespace ems::services {
    std::string ReportService::generateEventReport(const EventService& es) {
        std::string report = "Events Report:\n";
        for (const auto& e : es.getAllEvents()) {
            report += "- " + e->getTitle() + " (" + e->getDate() + ")\n";
        }
        return report;
    }

    std::string ReportService::generateParticipantReport(const ParticipantService& ps) {
        std::string report = "Participants Report:\n";
        for (const auto& p : ps.getAllParticipants()) {
            report += "- " + p.getName() + " <" + p.getEmail() + ">\n";
        }
        return report;
    }

    std::string ReportService::generateVenueReport(const VenueService& vs) {
        std::string report = "Venues Report:\n";
        for (const auto& v : vs.getAllVenues()) {
            report += "- " + v.getName() + " | Capacity: " + std::to_string(v.getCapacity()) + "\n";
        }
        return report;
    }
}
