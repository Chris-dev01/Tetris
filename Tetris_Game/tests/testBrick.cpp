/*
 * #include <catch2/catch_test_macros.hpp>
#include "model/BrickFactory.h"
#include "model/Position.h"
#define private  public
#include "model/Brick.h"


TEST_CASE("test Brick"){

    BrickFactory & factory = BrickFactory::getInstance();
    Brick & brick = factory.getBrickByShape(TetrisShape::T_SHAPE);

    SECTION("movement Testing"){
        Position  initialPos = brick.getCurPosition();
        brick.goDirection(Direction::DOWN);
        REQUIRE(brick.getCurPosition() == (initialPos+Position(1,0)));
        brick.goDirection(Direction::RIGHT);
        REQUIRE(brick.getCurPosition() == (initialPos+Position(1,0)+Position(0,1)));
        brick.goDirection(Direction::LEFT);
        REQUIRE(brick.getCurPosition() == (initialPos+Position(1,0)));
    }

    SECTION("rotation testing"){
        //T shaped brick has 4 rotation
        // clockwise increment rotation index , counter decrements
        brick.rotate(Rotation::ClockWise);
        REQUIRE(brick.indexRotation == 1);
        brick.rotate(Rotation::CounterClockWise);
        REQUIRE(brick.indexRotation ==0);
        // testing if decrementing the rotation index at the first rotation brings it to the 4th rotation
        brick.rotate(Rotation::CounterClockWise);
        REQUIRE(brick.indexRotation == 3);
        //testing if incremention the rotation index beyond the fourth bring back to the firsts
        brick.rotate(Rotation::ClockWise);
        REQUIRE(brick.indexRotation == 0);
    }

}
*/
