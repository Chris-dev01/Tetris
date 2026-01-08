/*
 * #include <catch2/catch_test_macros.hpp>
#include "model/BrickFactory.h"
#include <iostream>
#define private  public
#include "model/Brick.h"
#include "model/GameModel.h"
#include "model/Level.h"
#include "model/Board.h"

TEST_CASE("test calculateScore"){

    SECTION("Calculate score with three lines removed at level 1") {
        GameModel model(10, 20);

        REQUIRE(model.getScore() == 0);

        model.calculateScore(3, 0, 1);

        REQUIRE(model.getScore() == 900);
    }

    SECTION("Calculate score with drop height at level 2") {
        GameModel model(10, 20);

        REQUIRE(model.getScore() == 0);

        model.calculateScore(0, 8, 2);

        REQUIRE(model.getScore() == 16);
    }

    SECTION("Calculate score with four lines, with 6 drop height at level 3") {
        GameModel model(10, 20);

        REQUIRE(model.getScore() == 0);

        model.calculateScore(4, 6, 3);

        REQUIRE(model.getScore() == 14418);
    }

    SECTION("Calculate score with one drop with I shape") {
        GameModel model(10, 20);

        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;

        REQUIRE(model.getScore() == 0);

        model.drop();

        REQUIRE(model.getScore() == 9);
    }

    SECTION("Calculate score with one drop with Z shape") {
        GameModel model(10, 20);

        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::Z_SHAPE);
        model.curBrick = &brick;

        REQUIRE(model.getScore() == 0);

        model.drop();

        REQUIRE(model.getScore() == 8);
    }

    SECTION("Calculate score with one drop of the I shape in level 2") {
        GameModel model(10, 20);

        REQUIRE(model.getScore() == 0);

        model.incrementLevel();

        REQUIRE(model.getLevel() == 2);

        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;

        model.drop();

        REQUIRE(model.getScore() == 18);
    }

    SECTION("Calculate score during the game") {
        GameModel model(10, 20);

        model.calculateScore(4, 6, 3);
        model.incrementLevel();
        model.incrementLevel();
        REQUIRE(model.getScore() == 14418);

        REQUIRE(model.getLevel() == 3);

        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::Z_SHAPE);
        model.curBrick = &brick;

        model.drop();

        REQUIRE(model.getScore() == 14442);
    }


    SECTION("Calculate Score with no lignes, no drop") {
        GameModel model(10, 20);

        REQUIRE(model.getScore() == 0);

        model.calculateScore(0, 0, 1);

        REQUIRE(model.getScore() == 0);
    }
}


TEST_CASE(){
    SECTION("Test Drop") {
        GameModel model(20, 10);
        BrickFactory& factory = BrickFactory::getInstance();
        Brick brick = factory.getBrickByShape(TetrisShape::I_SHAPE);
        model.curBrick = &brick;
        REQUIRE(model.board.board[20][3] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][4] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][5] == TetrisShape::NO_SHAPE);
        REQUIRE(model.board.board[20][6] == TetrisShape::NO_SHAPE);
        model.drop();
        REQUIRE(model.board.board[20][3] == TetrisShape::I_SHAPE);
        REQUIRE(model.board.board[20][4] == TetrisShape::I_SHAPE);
        REQUIRE(model.board.board[20][5] == TetrisShape::I_SHAPE);
        REQUIRE(model.board.board[20][6] == TetrisShape::I_SHAPE);
    }
}
*/
