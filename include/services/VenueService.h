#pragma once
#include <vector>
#include <optional>
#include "core/Venue.h"

namespace ems::services {
    class VenueService {
    private:
        std::vector<ems::core::Venue> venues;
    public:
        void addVenue(const ems::core::Venue& venue);
        std::optional<ems::core::Venue> getVenueById(int id) const;
        std::vector<ems::core::Venue> getAllVenues() const;
    };
}
