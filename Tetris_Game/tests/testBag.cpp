/*#include <catch2/catch_test_macros.hpp>
#include "model/Brick.h"
#define private  public
#include "model/Bag.h"

TEST_CASE("Test Bag") {
    Bag bag;

    SECTION("7 bricks in bag"){
        REQUIRE(bag.bricks.size() == 7);
    }

    SECTION("shuffle works"){
        std::vector<Brick> copyOfbricks = bag.bricks;
        REQUIRE(copyOfbricks == bag.bricks);
        Brick * brick;
        //get cur brick moves returns the current brick and moves the index to the next brick
        //after accessing the 7 bricks the bag should shuffle itself
        for (int var = 0; var < 7; ++var) {
             brick = bag.getCurBrick();
        }
        REQUIRE(copyOfbricks != bag.bricks);
        //bag should be shuffled and getCurBrick should return the first brick of the bag
        brick = bag.getCurBrick();
        REQUIRE(*brick == bag.bricks[0]);

    }
  }

*/
