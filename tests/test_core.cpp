#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "../include/core/Event.h"
#include "../include/core/Participant.h"
#include "../include/core/Venue.h"
#include "../include/core/Ticket.h"

using namespace ems::core;

TEST_CASE("Participant creation", "[Participant]") {
    Participant p(1, "Alice", "alice@example.com");
    REQUIRE(p.getId() == 1);
    REQUIRE(p.getName() == "Alice");
    REQUIRE(p.getEmail() == "alice@example.com");
}

TEST_CASE("Venue creation", "[Venue]") {
    Venue v(10, "Main Hall", 200);
    REQUIRE(v.getId() == 10);
    REQUIRE(v.getName() == "Main Hall");
    REQUIRE(v.getCapacity() == 200);
}

TEST_CASE("Ticket creation", "[Ticket]") {
    Ticket t(5, 100, 49.99);
    REQUIRE(t.getId() == 5);
    REQUIRE(t.getEventId() == 100);
    REQUIRE(t.getPrice() == Approx(49.99));
}
