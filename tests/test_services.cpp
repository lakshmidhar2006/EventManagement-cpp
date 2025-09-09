#include "catch.hpp"
#include "../include/services/EventService.h"
#include "../include/services/ParticipantService.h"
#include "../include/core/Event.h"
#include "../include/core/Participant.h"

using namespace ems::core;
using namespace ems::services;

TEST_CASE("Add and retrieve Event", "[EventService]") {
    EventService es;
    auto ev = std::make_shared<Event>(1, "Hackathon", "2025-09-09");
    es.addEvent(ev);

    auto result = es.getEventById(1);
    REQUIRE(result.has_value());
    REQUIRE(result.value()->getTitle() == "Hackathon");
}

TEST_CASE("Add and retrieve Participant", "[ParticipantService]") {
    ParticipantService ps;
    Participant p(1, "Bob", "bob@example.com");
    ps.addParticipant(p);

    auto result = ps.getParticipantById(1);
    REQUIRE(result.has_value());
    REQUIRE(result.value().getName() == "Bob");
}
