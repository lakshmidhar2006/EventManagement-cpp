#include "services/EventService.h"

namespace ems::services {
    void EventService::addEvent(const std::shared_ptr<ems::core::Event>& event) {
        events.push_back(event);
    }

    std::optional<std::shared_ptr<ems::core::Event>> 
    EventService::getEventById(int id) const {
        for (const auto& e : events) {
            if (e->getId() == id) return e;
        }
        return std::nullopt;
    }

    std::vector<std::shared_ptr<ems::core::Event>> 
    EventService::getAllEvents() const {
        return events;
    }
}
