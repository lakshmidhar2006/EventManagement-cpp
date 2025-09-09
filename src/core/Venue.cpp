#include "core/Venue.h"
#include <iostream>

namespace ems {
    Venue::Venue(int vid, const std::string& vname, int vcap)
        : venueId(vid), name(vname), capacity(vcap) {}

    int Venue::getId() const { return venueId; }
    std::string Venue::getName() const { return name; }
    int Venue::getCapacity() const { return capacity; }

    void Venue::display() const {
        std::cout << "Venue[" << venueId << "] " 
                  << name << " | Capacity: " << capacity << "\n";
    }
}
