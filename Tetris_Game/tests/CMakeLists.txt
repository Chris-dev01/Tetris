cmake_minimum_required(VERSION 3.5)
file(GLOB MODEL_SOURCES
    ../src/model/*.cpp

)
add_executable(TetrisTests
      ${MODEL_SOURCES}
      testMyClass.cpp
      testBag.cpp     
      testBoard.cpp
      testBrick.cpp
      testGameModel.cpp
      testLevel.cpp
)
target_include_directories(TetrisTests PRIVATE
    ../src
)

Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.3.1 # or a later release
)

FetchContent_MakeAvailable(Catch2)
#list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)

target_link_libraries(TetrisTests Catch2::Catch2WithMain)
