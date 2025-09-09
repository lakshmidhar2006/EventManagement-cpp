#pragma once
#include <vector>
#include <memory>
#include <optional>
#include "core/Event.h"

namespace ems::services {
    class EventService {
    private:
        std::vector<std::shared_ptr<ems::core::Event>> events;
    public:
        void addEvent(const std::shared_ptr<ems::core::Event>& event);
        std::optional<std::shared_ptr<ems::core::Event>> getEventById(int id) const;
        std::vector<std::shared_ptr<ems::core::Event>> getAllEvents() const;
    };
}
