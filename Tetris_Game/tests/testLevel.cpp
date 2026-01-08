/*#include <catch2/catch_test_macros.hpp>
#include "model/Level.h"

TEST_CASE("Test Level class"){
    SECTION("Test addCounterRemoveLine") {
        Level level;
        REQUIRE(level.getRemovedLineCounter() == 0);

        level.addCounterRemoveLine(2);

        REQUIRE(level.getRemovedLineCounter() == 2);

        level.addCounterRemoveLine(1);

        REQUIRE(level.getRemovedLineCounter() == 3);

        level.addCounterRemoveLine(4);

        REQUIRE(level.getRemovedLineCounter() == 7);
    }

    SECTION("Test CalculLevel with level increment") {
        Level level;
        REQUIRE(level.getLevel() == 1);
        level.CalculLevel(10);

        REQUIRE(level.getLevel() == 2);
    }

    SECTION("Test CalculLevel without level increment") {
        Level level;

        level.CalculLevel(5);

        REQUIRE(level.getLevel() == 1);
        level.CalculLevel(5);

        REQUIRE(level.getLevel() == 2);
    }
}
*/
