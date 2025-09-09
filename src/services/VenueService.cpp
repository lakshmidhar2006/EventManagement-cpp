#include "services/VenueService.h"

namespace ems::services {
    void VenueService::addVenue(const ems::core::Venue& venue) {
        venues.push_back(venue);
    }

    std::optional<ems::core::Venue> 
    VenueService::getVenueById(int id) const {
        for (const auto& v : venues) {
            if (v.getId() == id) return v;
        }
        return std::nullopt;
    }

    std::vector<ems::core::Venue> 
    VenueService::getAllVenues() const {
        return venues;
    }
}
