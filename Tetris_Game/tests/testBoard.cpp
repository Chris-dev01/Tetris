/*#include <catch2/catch_test_macros.hpp>

#include "model/TetrisShape.h"
#include "model/Brick.h"
#include "model/BrickFactory.h"
#define private  public
#include "model/Board.h"
#include "model/Level.h"
#include "model/GameModel.h"

TEST_CASE(" Testing placeBrick") {
    SECTION("Place the first brick") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;

        REQUIRE(static_cast  <TetrisShape>(model.board.board[1][4]) == TetrisShape::NO_SHAPE);
        model.board.placeBrick(model.getBrick());
        REQUIRE(static_cast<TetrisShape>(model.board.board[1][4]) == TetrisShape::I_SHAPE);
    }
}

TEST_CASE(" Testing RemoveFullLines") {
    SECTION("Test RemoveFullLines with no full line") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        model.drop();
        REQUIRE(model.board.RemoveFullLines(brick) == 0);
    }

    SECTION("Test RemoveFullLines with no full line") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        model.goLeft();
        model.goLeft();
        model.goLeft();
        model.drop();
        Brick brick2 = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick2;
        model.goRight();
        model.drop();
        Brick brick3 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick3;
        model.goRight();
        model.goRight();
        model.goRight();
        model.goRight();
        model.drop();
        REQUIRE(model.level.getRemovedLineCounter() == 1);
    }

    SECTION("Test RemoveFullLines with multiple full lines") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick;
        model.goLeft();
        model.goLeft();
        model.goLeft();
        model.goLeft();
        model.drop();
        Brick brick2 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick2;
        model.goLeft();
        model.goLeft();
        model.drop();
        Brick brick3 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick3;
        model.drop();
        Brick brick4 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick4;
        model.goRight();
        model.goRight();
        model.goRight();
        model.goRight();
        model.drop();
        Brick brick5 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick5;
        model.goRight();
        model.goRight();
        model.drop();
        REQUIRE(model.level.getRemovedLineCounter() == 2);
    }

    SECTION("Test RemoveFullLines with no full line") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        model.goLeft();
        model.goLeft();
        model.goLeft();
        model.drop();
        Brick brick2 = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick2;
        model.goRight();
        model.drop();
        Brick brick3 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick3;
        model.goRight();
        model.goRight();
        model.goRight();
        model.goRight();
        model.drop();
        REQUIRE(model.level.getRemovedLineCounter() == 1);
        REQUIRE(model.board.board[20][0] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][1] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][2] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][3] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][4] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][5] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][6] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][7] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][8] == TetrisShape::SQUARE_SHAPE);
        REQUIRE(model.board.board[20][9] == TetrisShape::SQUARE_SHAPE);
    }
}


TEST_CASE("Testing CheckCollision"){
    SECTION("no collision") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        Brick nextMovementBrick = *model.curBrick;
        nextMovementBrick.goDirection(Direction::DOWN);
        REQUIRE(model.board.checkCollision(nextMovementBrick) == false);
    }

    SECTION("collision on the left side") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        model.goLeft();
        model.goLeft();
        model.goLeft();
        model.goLeft();
        Brick nextMovementBrick = *model.curBrick;
        nextMovementBrick.goDirection(Direction::LEFT);
        REQUIRE(model.board.checkCollision(nextMovementBrick) == true);
    }

    SECTION("collision on the right side") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::T_SHAPE);
        model.curBrick = &brick;
        model.goRight();
        model.goRight();
        model.goRight();
        model.goRight();
        Brick nextMovementBrick = *model.curBrick;
        nextMovementBrick.goDirection(Direction::RIGHT);
        REQUIRE(model.board.checkCollision(nextMovementBrick) == true);
    }

    SECTION("collision at the bottom") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        for (int i = 0; i < 20; i++) {
            brick.goDirection(Direction::DOWN);
        }
        Brick nextMovementBrick = *model.curBrick;
        nextMovementBrick.goDirection(Direction::RIGHT);
        REQUIRE(model.board.checkCollision(nextMovementBrick) == true);
    }


    SECTION("collision with another brick") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick;

        model.drop();

        Brick brick2 = factory.getBrickByShape(TetrisShape::SQUARE_SHAPE);
        model.curBrick = &brick2;
        for (int i = 0; i < 18; i++) {
            brick2.goDirection(Direction::DOWN);
        }
        Brick nextMovementBrick = *model.curBrick;
        nextMovementBrick.goDirection(Direction::DOWN);
        REQUIRE(model.board.checkCollision(nextMovementBrick) == true);
    }
}
*/
