#include "core/Event.h"
#include <iostream>

namespace ems {
    Event::Event(int id, const std::string& t, const std::string& d)
        : eventId(id), title(t), date(d) {}

    void Event::addParticipant(const Participant& p) {
        participants.push_back(p);
    }

    int Event::getId() const { return eventId; }
    std::string Event::getTitle() const { return title; }
    std::string Event::getDate() const { return date; }
}
