#include "catch.hpp"
#include "../include/utils/DateValidator.h"
#include "../include/utils/IDGenerator.h"

using namespace ems::utils;

TEST_CASE("Date validation", "[DateValidator]") {
    REQUIRE(DateValidator::isValidDate("2025-09-09"));
    REQUIRE_FALSE(DateValidator::isValidDate("09-09-2025"));
    REQUIRE_FALSE(DateValidator::isValidDate("2025/09/09"));
}

TEST_CASE("ID Generator increments", "[IDGenerator]") {
    int first = IDGenerator::nextId();
    int second = IDGenerator::nextId();
    REQUIRE(second == first + 1);
}
